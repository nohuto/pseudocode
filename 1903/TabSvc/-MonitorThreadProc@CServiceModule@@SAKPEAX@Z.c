/*
 * XREFs of ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x1800168D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x1800029F0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002EC0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     __security_check_cookie @ 0x18000C3E0 (__security_check_cookie.c)
 *     ?StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ @ 0x18000CEB4 (-StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ.c)
 *     ?StopTabletPCRegistryWatcher@CServiceModule@@QEAAXXZ @ 0x18000CF90 (-StopTabletPCRegistryWatcher@CServiceModule@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_NoModernStandby_24788606@@@wil@@SA_NXZ @ 0x18000CFB8 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_NoModernStandby_24788606@@@.c)
 *     ?_AdjustServiceType@CServiceModule@@AEAAHH@Z @ 0x18001AA38 (-_AdjustServiceType@CServiceModule@@AEAAHH@Z.c)
 *     ?_SetServiceTypeTriggerStarted@CServiceModule@@AEAAHXZ @ 0x18001B1F8 (-_SetServiceTypeTriggerStarted@CServiceModule@@AEAAHXZ.c)
 *     WPP_SF_s @ 0x18001C9D4 (WPP_SF_s.c)
 */

__int64 __fastcall CServiceModule::MonitorThreadProc(void *a1)
{
  unsigned int v1; // eax
  __int64 Next; // rcx
  BOOL v3; // esi
  __int64 v4; // rcx
  __int64 v5; // rcx
  unsigned int v6; // ecx
  __int64 v7; // rdx
  CServiceModule *v8; // rcx
  DWORD v9; // eax
  DWORD v10; // eax
  DWORD v11; // eax
  int v12; // r8d
  __int64 v13; // rbx
  __int64 v14; // rdi
  struct CServiceModule::ScmEvent *v15; // rbx
  PSLIST_ENTRY v16; // rax
  int v17; // r8d
  struct CServiceModule::ScmEvent *v18; // rcx
  _QWORD v20[6]; // [rsp+30h] [rbp-68h] BYREF
  HANDLE Handles[4]; // [rsp+60h] [rbp-38h] BYREF

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      137LL,
      &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
      "PENSERVICE_CServiceModule::MonitorThreadProc");
  v1 = time(0LL);
  srand(v1);
  SetEvent(*((HANDLE *)&xmmword_180036D70 + 1));
  CServiceModule::_AdjustServiceType((CServiceModule *)&_Module, (unsigned __int8)byte_180036D30);
  CServiceModule::StartTabletPCRegistryWatcher((CServiceModule *)&_Module);
  Handles[0] = hEvent;
  Handles[1] = (HANDLE)qword_180036D88;
  Handles[2] = (HANDLE)qword_180036D98;
  Handles[3] = (HANDLE)qword_180036D68;
  v3 = qword_180036D68 != 0;
  while ( 1 )
  {
    if ( !wil::Feature<__WilFeatureTraits_Feature_Servicing_NoModernStandby_24788606>::__private_IsEnabled(Next)
      && !wil::Feature<__WilFeatureTraits_Feature_Servicing_NoModernStandby_24788606>::__private_IsEnabled(v4)
      && (wil::Feature<__WilFeatureTraits_Feature_Servicing_NoModernStandby_24788606>::__private_IsEnabled(v5)
       || SHIDWORD(qword_180036D48) <= 0 && !byte_180036D30) )
    {
      v6 = 0;
      if ( HIDWORD(qword_180036E68) )
      {
        while ( 1 )
        {
          v7 = *((_QWORD *)qword_180036E60 + v6);
          if ( v7 )
          {
            if ( *(_DWORD *)(v7 + 1080) == 1 )
              break;
          }
          if ( ++v6 >= HIDWORD(qword_180036E68) )
            goto LABEL_14;
        }
      }
      else
      {
LABEL_14:
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            55LL,
            &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
            "PENSERVICE_CServiceModule::_AdjustServiceType");
          v8 = WPP_GLOBAL_Control;
        }
        if ( !HIDWORD(qword_180036D40) || (_DWORD)qword_180036D48 )
        {
          CServiceModule::_SetServiceTypeTriggerStarted(v8);
          v8 = WPP_GLOBAL_Control;
        }
        *(__int64 *)((char *)&qword_180036D40 + 4) = 1LL;
        if ( v8 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x10) != 0 )
          WPP_SF_s(
            *((_QWORD *)v8 + 2),
            56LL,
            &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
            "PENSERVICE_CServiceModule::_AdjustServiceType");
      }
    }
    v9 = WaitForMultipleObjectsEx(v3 + 3, Handles, 0, 0xFFFFFFFF, 1);
    if ( v9 == -1 )
      break;
    if ( v9 < 4 )
    {
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( !v10 )
          goto LABEL_48;
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 == 1 )
          {
            if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
            {
              WPP_SF_s(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                141LL,
                &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
                "PENSERVICE_CServiceModule::MonitorThreadProc");
            }
            CServiceModule::StartTabletPCRegistryWatcher((CServiceModule *)&_Module);
            v20[2] = 11LL;
            v20[0] = 0LL;
            v20[1] = 0LL;
            memset(&v20[3], 0, 24);
            CServiceModule::_ProcessScmEvent((CServiceModule *)&_Module, (struct CServiceModule::ScmEvent *)v20, v12);
          }
        }
        else if ( SHIDWORD(qword_180036E08) > 0 )
        {
          v13 = 0LL;
          v14 = HIDWORD(qword_180036E08);
          do
          {
            CServiceModule::_ProcessSessionEvents(
              (const struct CPenProcessInfo **)&_Module,
              *(struct CPenSession **)((char *)qword_180036E00 + v13));
            v13 += 8LL;
            --v14;
          }
          while ( v14 );
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            140LL,
            &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
            "PENSERVICE_CServiceModule::MonitorThreadProc");
        }
        v15 = 0LL;
        v16 = InterlockedFlushSList(&ListHead);
        if ( v16 )
        {
          do
          {
            Next = (__int64)v16->Next;
            v16->Next = (_SLIST_ENTRY *)v15;
            v15 = (struct CServiceModule::ScmEvent *)v16;
            v16 = (PSLIST_ENTRY)Next;
          }
          while ( Next );
        }
        while ( v15 )
        {
          CServiceModule::_ProcessScmEvent((CServiceModule *)&_Module, v15, v17);
          v18 = v15;
          v15 = *(struct CServiceModule::ScmEvent **)v15;
          _aligned_free(v18);
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      138LL,
      &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
      "PENSERVICE_CServiceModule::MonitorThreadProc");
LABEL_48:
  CServiceModule::StopTabletPCRegistryWatcher((HKEY *)&_Module);
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      142LL,
      &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
      "PENSERVICE_CServiceModule::MonitorThreadProc");
  return 0LL;
}
