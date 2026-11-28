/*
 * XREFs of sub_180271650 @ 0x180271650
 * Callers:
 *     sub_18026E860 @ 0x18026E860 (sub_18026E860.c)
 *     sub_1803FFF90 @ 0x1803FFF90 (sub_1803FFF90.c)
 *     sub_180579B7C @ 0x180579B7C (sub_180579B7C.c)
 *     sub_180579C80 @ 0x180579C80 (sub_180579C80.c)
 * Callees:
 *     sub_18011D860 @ 0x18011D860 (sub_18011D860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180271650(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_18011D860((volatile signed __int32 *)(a1 + 12));
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, v1 + 1);
    if ( qword_1806D67F0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 16LL))(qword_1806D67F0);
  }
  return v1;
}
