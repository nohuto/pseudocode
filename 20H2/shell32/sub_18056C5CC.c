/*
 * XREFs of sub_18056C5CC @ 0x18056C5CC
 * Callers:
 *     sub_18001AB40 @ 0x18001AB40 (sub_18001AB40.c)
 *     sub_18056C310 @ 0x18056C310 (sub_18056C310.c)
 * Callees:
 *     sub_18000E3B0 @ 0x18000E3B0 (sub_18000E3B0.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18056C1A0 @ 0x18056C1A0 (sub_18056C1A0.c)
 */

__int64 __fastcall sub_18056C5CC(__int64 a1)
{
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  sub_18001D3AC(&v3);
  if ( (int)sub_18000E3B0(0LL, (__int64)&unk_1805F88C0, &v3) < 0
    || (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 24LL))(v3, a1) < 0 )
  {
    sub_18056C1A0(a1);
  }
  return sub_18001D3AC(&v3);
}
