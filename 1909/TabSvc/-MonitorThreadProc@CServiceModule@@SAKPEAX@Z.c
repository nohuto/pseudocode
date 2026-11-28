/*
 * XREFs of ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x1800167C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x1800029F0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002E90 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?_AdjustServiceType@CServiceModule@@AEAAHH@Z @ 0x180003AC0 (-_AdjustServiceType@CServiceModule@@AEAAHH@Z.c)
 *     __security_check_cookie @ 0x18000C420 (__security_check_cookie.c)
 *     ?StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ @ 0x18000CD68 (-StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ.c)
 *     ?StopTabletPCRegistryWatcher@CServiceModule@@QEAAXXZ @ 0x18000CE44 (-StopTabletPCRegistryWatcher@CServiceModule@@QEAAXXZ.c)
 *     WPP_SF_s @ 0x18001C6E4 (WPP_SF_s.c)
 */

__int64 __fastcall CServiceModule::MonitorThreadProc(void *a1)
{
  unsigned int v1; // eax
  BOOL v2; // esi
  DWORD v3; // eax
  DWORD v4; // eax
  DWORD v5; // eax
  int v6; // r8d
  __int64 v7; // rbx
  __int64 v8; // rdi
  struct CServiceModule::ScmEvent *v9; // rbx
  PSLIST_ENTRY v10; // rax
  int v11; // r8d
  _SLIST_ENTRY *Next; // rcx
  struct CServiceModule::ScmEvent *v13; // rcx
  _QWORD v15[6]; // [rsp+30h] [rbp-68h] BYREF
  HANDLE Handles[4]; // [rsp+60h] [rbp-38h] BYREF

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      137LL,
      &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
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
  v2 = qword_180036D68 != 0;
  while ( 1 )
  {
    v3 = WaitForMultipleObjectsEx(v2 + 3, Handles, 0, 0xFFFFFFFF, 1);
    if ( v3 == -1 )
      break;
    if ( v3 < 4 )
    {
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( !v4 )
          goto LABEL_30;
        v5 = v4 - 1;
        if ( v5 )
        {
          if ( v5 == 1 )
          {
            if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
            {
              WPP_SF_s(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                141LL,
                &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
                "PENSERVICE_CServiceModule::MonitorThreadProc");
            }
            CServiceModule::StartTabletPCRegistryWatcher((CServiceModule *)&_Module);
            v15[2] = 11LL;
            v15[0] = 0LL;
            v15[1] = 0LL;
            memset(&v15[3], 0, 24);
            CServiceModule::_ProcessScmEvent((CServiceModule *)&_Module, (struct CServiceModule::ScmEvent *)v15, v6);
          }
        }
        else if ( SHIDWORD(qword_180036E08) > 0 )
        {
          v7 = 0LL;
          v8 = HIDWORD(qword_180036E08);
          do
          {
            CServiceModule::_ProcessSessionEvents(
              (const struct CPenProcessInfo **)&_Module,
              *(struct CPenSession **)((char *)qword_180036E00 + v7));
            v7 += 8LL;
            --v8;
          }
          while ( v8 );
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
            &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
            "PENSERVICE_CServiceModule::MonitorThreadProc");
        }
        v9 = 0LL;
        v10 = InterlockedFlushSList(&ListHead);
        if ( v10 )
        {
          do
          {
            Next = v10->Next;
            v10->Next = (_SLIST_ENTRY *)v9;
            v9 = (struct CServiceModule::ScmEvent *)v10;
            v10 = Next;
          }
          while ( Next );
        }
        while ( v9 )
        {
          CServiceModule::_ProcessScmEvent((CServiceModule *)&_Module, v9, v11);
          v13 = v9;
          v9 = *(struct CServiceModule::ScmEvent **)v9;
          _aligned_free(v13);
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      138LL,
      &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
      "PENSERVICE_CServiceModule::MonitorThreadProc");
LABEL_30:
  CServiceModule::StopTabletPCRegistryWatcher((HKEY *)&_Module);
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      142LL,
      &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
      "PENSERVICE_CServiceModule::MonitorThreadProc");
  return 0LL;
}
