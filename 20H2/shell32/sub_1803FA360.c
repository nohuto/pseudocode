/*
 * XREFs of sub_1803FA360 @ 0x1803FA360
 * Callers:
 *     sub_180136780 @ 0x180136780 (sub_180136780.c)
 *     sub_180136790 @ 0x180136790 (sub_180136790.c)
 *     sub_1801367A0 @ 0x1801367A0 (sub_1801367A0.c)
 *     sub_1801367B0 @ 0x1801367B0 (sub_1801367B0.c)
 *     sub_1801367C0 @ 0x1801367C0 (sub_1801367C0.c)
 *     sub_1803F9E04 @ 0x1803F9E04 (sub_1803F9E04.c)
 * Callees:
 *     sub_18011D860 @ 0x18011D860 (sub_18011D860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803FA360(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_18011D860((volatile signed __int32 *)(a1 + 148));
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(v2 + 16) + 80LL))(v2 + 16, v1 + 1);
    if ( qword_1806D67F0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 16LL))(qword_1806D67F0);
  }
  return v1;
}
