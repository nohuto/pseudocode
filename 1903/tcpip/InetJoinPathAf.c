/*
 * XREFs of InetJoinPathAf @ 0x1C008E8B0
 * Callers:
 *     RawSendMessages @ 0x1C008DE94 (RawSendMessages.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C00C0A04 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01BF010 (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall InetJoinPathAf(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10,
        int a11,
        _QWORD *a12)
{
  __int64 result; // rax
  _QWORD v17[20]; // [rsp+28h] [rbp-89h] BYREF

  memset(v17, 0, 0x98uLL);
  v17[2] = a9;
  LODWORD(v17[3]) = a11;
  v17[4] = a10;
  LODWORD(v17[7]) = a8;
  v17[8] = a7;
  if ( a2 )
    v17[0] = a2;
  else
    LODWORD(v17[1]) = a3;
  if ( a4 )
  {
    v17[9] = a4;
  }
  else
  {
    v17[11] = a5;
    LODWORD(v17[10]) = a6;
  }
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(a1 + 48) + 72LL))(*(_QWORD *)(a1 + 40), v17);
  *a12 = v17[15];
  return result;
}
