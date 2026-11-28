/*
 * XREFs of ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14000D620
 * Callers:
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140003E00 (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14000D3B8 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x140010810 (-CleanUp@CUser@@AEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x140049CA4 (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x14007DB78 (--$_TlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall CUser::StopUserPresencePollingUnderLock(CUser *this)
{
  char *v2; // rbx
  int v3; // eax
  _DWORD v4[2]; // [rsp+38h] [rbp-19h] BYREF
  __int64 v5; // [rsp+40h] [rbp-11h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-9h] BYREF
  void *UserData; // [rsp+58h] [rbp+7h] BYREF
  int v8; // [rsp+60h] [rbp+Fh]
  int v9; // [rsp+64h] [rbp+13h]
  void *v10; // [rsp+68h] [rbp+17h]
  int v11; // [rsp+70h] [rbp+1Fh]
  int v12; // [rsp+74h] [rbp+23h]
  __int64 *v13; // [rsp+78h] [rbp+27h]
  __int64 v14; // [rsp+80h] [rbp+2Fh]
  _DWORD *v15; // [rsp+88h] [rbp+37h]
  __int64 v16; // [rsp+90h] [rbp+3Fh]

  v4[0] = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 188LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids);
  }
  if ( *((_QWORD *)this + 71) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 71) = 0LL;
  }
  if ( *((_QWORD *)this + 74) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 74) = 0LL;
  }
  *((_DWORD *)this + 140) = 0;
  *((_QWORD *)this + 69) = 0LL;
  if ( *((_DWORD *)this + 134) )
  {
    v3 = NaDynamicLockStop();
    v4[0] = v3;
    if ( v3 < 0
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        189LL,
        &WPP_52be443ba267307eb979b704b39cddbd_Traceguids,
        (unsigned int)v3);
    }
    *((_DWORD *)this + 134) = 0;
  }
  v2 = (char *)Block;
  if ( Block )
  {
    *(_DWORD *)Block = 2;
    if ( hProvider > 4u )
    {
      v5 = 0x1000000LL;
      v13 = &v5;
      v15 = v4;
      v14 = 8LL;
      v16 = 4LL;
      *(_DWORD *)&EventDescriptor.Level = 516;
      UserData = off_1400BC708;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      v8 = *(unsigned __int16 *)off_1400BC708;
      v10 = &unk_1400A4A1A;
      v9 = 2;
      v11 = 67;
      v12 = 1;
      v4[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, (LPCGUID)(v2 + 8), 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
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
  *((_DWORD *)this + 135) = 0;
}
