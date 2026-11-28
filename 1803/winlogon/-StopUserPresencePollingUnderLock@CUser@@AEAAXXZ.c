/*
 * XREFs of ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x1400473F0
 * Callers:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x140046894 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140047358 (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x140001AC8 (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x14003F9AC (--$_TlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall CUser::StopUserPresencePollingUnderLock(CUser *this)
{
  int v2; // eax
  char *v3; // rbx
  int v4; // [rsp+30h] [rbp-48h] BYREF
  char pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  v4 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xB4u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
  }
  if ( *((_QWORD *)this + 66) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 66) = 0LL;
  }
  if ( *((_QWORD *)this + 69) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 69) = 0LL;
  }
  *((_DWORD *)this + 130) = 0;
  *((_QWORD *)this + 64) = 0LL;
  if ( *((_DWORD *)this + 124) )
  {
    v2 = NaDynamicLockStop();
    v4 = v2;
    if ( v2 < 0
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xB5u,
        (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
        v2);
    }
    *((_DWORD *)this + 124) = 0;
  }
  v3 = (char *)Block;
  if ( Block )
  {
    *(_DWORD *)Block = 2;
    if ( hProvider > 4u )
    {
      v8 = 0;
      v6 = &v4;
      v7 = 4;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_140076796,
        (LPCGUID)(v3 + 8),
        0LL,
        3u,
        (EVENT_DATA_DESCRIPTOR *)pData);
      v3 = (char *)Block;
    }
    if ( v3 )
    {
      if ( *(_DWORD *)v3 == 1 )
      {
        *(_DWORD *)v3 = 2;
        _TlgWriteActivityAutoStop<0,4>((const struct _TlgProvider_t *)&hProvider, (const GUID *)(v3 + 8));
      }
      *(_DWORD *)v3 = 3;
      operator delete(v3);
    }
    Block = 0LL;
  }
  *((_DWORD *)this + 125) = 0;
}
