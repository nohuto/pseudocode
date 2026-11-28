/*
 * XREFs of sub_1803EB3A0 @ 0x1803EB3A0
 * Callers:
 *     sub_1801363D0 @ 0x1801363D0 (sub_1801363D0.c)
 *     sub_1801363E0 @ 0x1801363E0 (sub_1801363E0.c)
 *     sub_1801363F0 @ 0x1801363F0 (sub_1801363F0.c)
 *     sub_180136400 @ 0x180136400 (sub_180136400.c)
 * Callees:
 *     sub_18011D860 @ 0x18011D860 (sub_18011D860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803EB3A0(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_18011D860((volatile signed __int32 *)(a1 + 116));
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(v2 + 40) + 104LL))(v2 + 40, v1 + 1);
    if ( qword_1806D67F0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 16LL))(qword_1806D67F0);
  }
  return v1;
}
