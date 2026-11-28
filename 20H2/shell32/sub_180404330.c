/*
 * XREFs of sub_180404330 @ 0x180404330
 * Callers:
 *     sub_1801369F0 @ 0x1801369F0 (sub_1801369F0.c)
 *     sub_180136A00 @ 0x180136A00 (sub_180136A00.c)
 *     sub_180136A10 @ 0x180136A10 (sub_180136A10.c)
 *     sub_180136A20 @ 0x180136A20 (sub_180136A20.c)
 * Callees:
 *     sub_18011D860 @ 0x18011D860 (sub_18011D860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180404330(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_18011D860((volatile signed __int32 *)(a1 + 44));
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 136LL))(v2, v1 + 1);
    if ( qword_1806D67F0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 16LL))(qword_1806D67F0);
  }
  return v1;
}
