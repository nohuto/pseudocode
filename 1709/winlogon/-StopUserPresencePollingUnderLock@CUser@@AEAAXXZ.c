/*
 * XREFs of ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14001A8C0
 * Callers:
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140006C54 (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?LogoffCleanup@CUser@@QEAAXXZ @ 0x140018ED8 (-LogoffCleanup@CUser@@QEAAXXZ.c)
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14001A510 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x14001C340 (-CleanUp@CUser@@AEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x140031CB0 (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1400630A0 (--$_TlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall CUser::StopUserPresencePollingUnderLock(CUser *this)
{
  char *v2; // rbx
  int v3; // eax
  int v4; // [rsp+30h] [rbp-58h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-50h] BYREF
  PVOID UserData; // [rsp+48h] [rbp-40h] BYREF
  int v7; // [rsp+50h] [rbp-38h]
  int v8; // [rsp+54h] [rbp-34h]
  void *v9; // [rsp+58h] [rbp-30h]
  int v10; // [rsp+60h] [rbp-28h]
  int v11; // [rsp+64h] [rbp-24h]
  int *v12; // [rsp+68h] [rbp-20h]
  __int64 v13; // [rsp+70h] [rbp-18h]

  v4 = 0;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 174LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
  }
  if ( *((_QWORD *)this + 62) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 62) = 0LL;
  }
  if ( *((_QWORD *)this + 65) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 65) = 0LL;
  }
  *((_DWORD *)this + 122) = 0;
  *((_QWORD *)this + 60) = 0LL;
  if ( *((_DWORD *)this + 116) )
  {
    v3 = NaDynamicLockStop();
    v4 = v3;
    if ( v3 < 0
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        175LL,
        &WPP_9ef627bfa1073328771169e1341c0396_Traceguids,
        (unsigned int)v3);
    }
    *((_DWORD *)this + 116) = 0;
  }
  v2 = (char *)Block;
  if ( Block )
  {
    *(_DWORD *)Block = 2;
    if ( hProvider > 4u )
    {
      v13 = 4LL;
      v12 = &v4;
      *(_DWORD *)&EventDescriptor.Level = 516;
      UserData = EventInformation;
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_14008150A - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      EventDescriptor.Keyword = 0LL;
      v7 = *(unsigned __int16 *)EventInformation;
      v9 = &unk_140081515;
      v8 = 2;
      v10 = 51;
      v11 = 1;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, (LPCGUID)(v2 + 8), 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      v2 = (char *)Block;
    }
    if ( v2 )
    {
      if ( *(_DWORD *)v2 == 1 )
      {
        *(_DWORD *)v2 = 2;
        _TlgWriteActivityAutoStop<0,4>(&hProvider, v2 + 8);
      }
      *(_DWORD *)v2 = 3;
      operator delete(v2);
    }
    Block = 0LL;
  }
  *((_DWORD *)this + 117) = 0;
}
