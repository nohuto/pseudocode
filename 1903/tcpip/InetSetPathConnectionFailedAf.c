/*
 * XREFs of InetSetPathConnectionFailedAf @ 0x1C00CCF00
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1C005754C (TcpNotifyTcbDelay.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_q @ 0x1C0138C2C (WPP_SF_q.c)
 */

__int64 __fastcall InetSetPathConnectionFailedAf(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  _QWORD v8[2]; // [rsp+20h] [rbp-98h] BYREF
  int v9; // [rsp+30h] [rbp-88h]
  _BYTE v10[84]; // [rsp+34h] [rbp-84h] BYREF

  memset(v10, 0, sizeof(v10));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_98b7e9707c903e7ea004fa814b8c1aea_Traceguids, a2);
  }
  v6 = *(_QWORD *)(a1 + 48);
  v8[0] = a2;
  v8[1] = a3;
  v9 = 16;
  return (*(__int64 (__fastcall **)(_QWORD *))(v6 + 96))(v8);
}
