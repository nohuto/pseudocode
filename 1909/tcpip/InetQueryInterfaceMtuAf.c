/*
 * XREFs of InetQueryInterfaceMtuAf @ 0x1C01BEA48
 * Callers:
 *     TcpComputeMssOption @ 0x1C0133D64 (TcpComputeMssOption.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall InetQueryInterfaceMtuAf(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v6; // rax
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-68h] BYREF
  __int128 v9; // [rsp+28h] [rbp-60h]
  __int64 v10; // [rsp+38h] [rbp-50h]
  __int64 v11; // [rsp+40h] [rbp-48h]
  _DWORD v12[14]; // [rsp+48h] [rbp-40h] BYREF

  v11 = 0LL;
  v9 = 0LL;
  memset(v12, 0, 0x30uLL);
  v8 = *(_QWORD *)(a1 + 40);
  v6 = *(_QWORD *)(a1 + 48);
  v10 = a2;
  result = (*(__int64 (__fastcall **)(__int64 *, _DWORD *))(v6 + 176))(&v8, v12);
  if ( (int)result >= 0 )
    *a3 = v12[0];
  return result;
}
