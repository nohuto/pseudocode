/*
 * XREFs of InetSetPathBandwidthOutAf @ 0x1C002C124
 * Callers:
 *     TcpBwUpdateEre @ 0x1C002A118 (TcpBwUpdateEre.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_qDDD @ 0x1C014D83C (WPP_SF_qDDD.c)
 */

bool __fastcall InetSetPathBandwidthOutAf(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, char a5)
{
  __int64 v7; // r14
  int v9; // ebx
  _QWORD v11[14]; // [rsp+40h] [rbp-A8h] BYREF

  v7 = a4;
  memset(v11, 0, 0x68uLL);
  v11[0] = a2;
  v11[3] = a3;
  LODWORD(v11[2]) = 2;
  if ( a3 != 1 )
    v11[3] = 8LL * a3;
  LOBYTE(v11[5]) = a5;
  v11[4] = 8 * v7;
  v9 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(a1 + 48) + 96LL))(v11);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      12LL,
      &WPP_98b7e9707c903e7ea004fa814b8c1aea_Traceguids,
      a1,
      a3,
      v7,
      a5 != 0);
  }
  return v9 != -1073741637;
}
