/*
 * XREFs of ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x1800178E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x1800029F0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002E90 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?_AdjustServiceType@CServiceModule@@AEAAHH@Z @ 0x180003990 (-_AdjustServiceType@CServiceModule@@AEAAHH@Z.c)
 *     __security_check_cookie @ 0x18000CF60 (__security_check_cookie.c)
 *     WPP_SF_s @ 0x18001D820 (WPP_SF_s.c)
 */

__int64 __fastcall CServiceModule::MonitorThreadProc(void *a1)
{
  unsigned int v1; // eax
  DWORD v2; // eax
  DWORD v3; // eax
  __int64 v4; // rbx
  __int64 v5; // rdi
  struct CServiceModule::ScmEvent *v6; // rbx
  PSLIST_ENTRY v7; // rax
  int v8; // r8d
  _SLIST_ENTRY *Next; // rcx
  struct CServiceModule::ScmEvent *v10; // rcx
  CServiceModule *v11; // rcx
  HANDLE Handles[3]; // [rsp+30h] [rbp-28h] BYREF

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      135LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::MonitorThreadProc");
  v1 = time(0LL);
  srand(v1);
  SetEvent(*((HANDLE *)&xmmword_180037D60 + 1));
  CServiceModule::_AdjustServiceType((CServiceModule *)&_Module, (unsigned __int8)byte_180037D30);
  Handles[0] = hEvent;
  Handles[1] = (HANDLE)qword_180037D78;
  Handles[2] = (HANDLE)qword_180037D88;
  while ( 1 )
  {
    v2 = WaitForMultipleObjectsEx(3u, Handles, 0, 0xFFFFFFFF, 1);
    if ( v2 == -1 )
      break;
    if ( v2 < 3 )
    {
      if ( v2 )
      {
        v3 = v2 - 1;
        if ( !v3 )
          goto LABEL_25;
        if ( v3 == 1 && SHIDWORD(qword_180037DF8) > 0 )
        {
          v4 = 0LL;
          v5 = HIDWORD(qword_180037DF8);
          do
          {
            CServiceModule::_ProcessSessionEvents(
              (const struct CPenProcessInfo **)&_Module,
              *(struct CPenSession **)((char *)qword_180037DF0 + v4));
            v4 += 8LL;
            --v5;
          }
          while ( v5 );
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            138LL,
            &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
            "PENSERVICE_CServiceModule::MonitorThreadProc");
        }
        v6 = 0LL;
        v7 = InterlockedFlushSList(&ListHead);
        if ( v7 )
        {
          do
          {
            Next = v7->Next;
            v7->Next = (_SLIST_ENTRY *)v6;
            v6 = (struct CServiceModule::ScmEvent *)v7;
            v7 = Next;
          }
          while ( Next );
        }
        while ( v6 )
        {
          CServiceModule::_ProcessScmEvent((CServiceModule *)&_Module, v6, v8);
          v10 = v6;
          v6 = *(struct CServiceModule::ScmEvent **)v6;
          _aligned_free(v10);
        }
      }
    }
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
    return 0LL;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      136LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::MonitorThreadProc");
LABEL_25:
    v11 = WPP_GLOBAL_Control;
  }
  if ( v11 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v11 + 2),
      139LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::MonitorThreadProc");
  return 0LL;
}
