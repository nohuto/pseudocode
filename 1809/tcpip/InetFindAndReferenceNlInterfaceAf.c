/*
 * XREFs of InetFindAndReferenceNlInterfaceAf @ 0x1C01BAED0
 * Callers:
 *     InetHandleSockOptSioWakeIf @ 0x1C01BC950 (InetHandleSockOptSioWakeIf.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall InetFindAndReferenceNlInterfaceAf(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rcx
  _QWORD v10[7]; // [rsp+20h] [rbp-38h] BYREF

  memset(v10, 0, 0x28uLL);
  v10[0] = *(_QWORD *)(a1 + 40);
  v6 = *(_QWORD *)(a1 + 48);
  v10[1] = a2;
  LODWORD(v10[4]) = a3;
  v7 = (*(__int64 (__fastcall **)(_QWORD *))(v6 + 208))(v10);
  v8 = v10[3];
  if ( v7 < 0 )
    return 0LL;
  return v8;
}
