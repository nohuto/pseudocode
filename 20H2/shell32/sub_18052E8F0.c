/*
 * XREFs of sub_18052E8F0 @ 0x18052E8F0
 * Callers:
 *     sub_1800F54A8 @ 0x1800F54A8 (sub_1800F54A8.c)
 *     sub_1800F56B4 @ 0x1800F56B4 (sub_1800F56B4.c)
 *     sub_1801399C0 @ 0x1801399C0 (sub_1801399C0.c)
 *     sub_1801399D0 @ 0x1801399D0 (sub_1801399D0.c)
 *     sub_1801399E0 @ 0x1801399E0 (sub_1801399E0.c)
 *     sub_1801399F0 @ 0x1801399F0 (sub_1801399F0.c)
 *     sub_1805293A8 @ 0x1805293A8 (sub_1805293A8.c)
 *     sub_180529750 @ 0x180529750 (sub_180529750.c)
 *     sub_18052B2DC @ 0x18052B2DC (sub_18052B2DC.c)
 *     sub_18052DA2C @ 0x18052DA2C (sub_18052DA2C.c)
 *     sub_18052F4C8 @ 0x18052F4C8 (sub_18052F4C8.c)
 * Callees:
 *     ??_G__ExceptionPtr@@QEAAPEAXI@Z_3 @ 0x18052D9F0 (--_G__ExceptionPtr@@QEAAPEAXI@Z_3.c)
 */

__int64 __fastcall sub_18052E8F0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 24);
  if ( !v1 && a1 )
    __ExceptionPtr::`scalar deleting destructor'((__ExceptionPtr *)a1, 1);
  return v1;
}
