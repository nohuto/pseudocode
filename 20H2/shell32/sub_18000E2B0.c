/*
 * XREFs of sub_18000E2B0 @ 0x18000E2B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000E3B0 @ 0x18000E3B0 (sub_18000E3B0.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_18000E2B0()
{
  __int64 v1; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  sub_18001D3AC(&v1);
  if ( (int)sub_18000E3B0(0LL, &unk_1805F88C0, &v1) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
  return sub_18001D3AC(&v1);
}
