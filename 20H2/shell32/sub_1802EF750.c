/*
 * XREFs of sub_1802EF750 @ 0x1802EF750
 * Callers:
 *     sub_180131D10 @ 0x180131D10 (sub_180131D10.c)
 *     sub_180131D20 @ 0x180131D20 (sub_180131D20.c)
 *     sub_180131D30 @ 0x180131D30 (sub_180131D30.c)
 *     sub_180131D40 @ 0x180131D40 (sub_180131D40.c)
 *     sub_180131D50 @ 0x180131D50 (sub_180131D50.c)
 *     sub_180131D60 @ 0x180131D60 (sub_180131D60.c)
 *     sub_180131D70 @ 0x180131D70 (sub_180131D70.c)
 *     sub_1802F3AE0 @ 0x1802F3AE0 (sub_1802F3AE0.c)
 * Callees:
 *     sub_18002C9E0 @ 0x18002C9E0 (sub_18002C9E0.c)
 */

HRESULT __fastcall sub_1802EF750(void *a1, const IID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(a1, &stru_1805D5450, a2, a3);
  if ( result < 0 )
    return sub_18002C9E0((__int64)a1, a2, a3);
  return result;
}
