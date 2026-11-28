/*
 * XREFs of sub_1800C3D20 @ 0x1800C3D20
 * Callers:
 *     sub_1800D1960 @ 0x1800D1960 (sub_1800D1960.c)
 *     sub_1800D21DC @ 0x1800D21DC (sub_1800D21DC.c)
 *     sub_180419C48 @ 0x180419C48 (sub_180419C48.c)
 * Callees:
 *     sub_18011D860 @ 0x18011D860 (sub_18011D860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C3D20(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_18011D860(a1 + 12);
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, v1 + 1);
    if ( qword_1806D67F0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 16LL))(qword_1806D67F0);
  }
  return v1;
}
