/*
 * XREFs of TcpSetFastopenPathInfoTcb @ 0x1C013E3E8
 * Callers:
 *     TcpApplySynOptionsToTcb @ 0x1C0050E94 (TcpApplySynOptionsToTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall TcpSetFastopenPathInfoTcb(__int64 a1, const void *a2, unsigned __int8 a3)
{
  _QWORD *v6; // r8
  __int64 v7; // rax
  _QWORD v9[14]; // [rsp+20h] [rbp-49h] BYREF
  _QWORD v10[2]; // [rsp+90h] [rbp+27h] BYREF
  char v11; // [rsp+A0h] [rbp+37h]

  memset(v9, 0, 0x68uLL);
  v6 = 0LL;
  v10[0] = 0LL;
  v10[1] = 0LL;
  v11 = 0;
  if ( a2 )
  {
    LOBYTE(v10[0]) = a3;
    memmove((char *)v10 + 1, a2, a3);
    v6 = v10;
  }
  v9[0] = *(_QWORD *)(a1 + 24);
  v7 = *(_QWORD *)(a1 + 16);
  v9[11] = v6;
  LOWORD(v9[12]) = 273;
  LODWORD(v9[2]) = 64;
  return (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v7 + 48) + 96LL))(v9);
}
