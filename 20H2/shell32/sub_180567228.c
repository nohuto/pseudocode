/*
 * XREFs of sub_180567228 @ 0x180567228
 * Callers:
 *     sub_18006C4BC @ 0x18006C4BC (sub_18006C4BC.c)
 *     sub_18006C630 @ 0x18006C630 (sub_18006C630.c)
 *     sub_18006C81C @ 0x18006C81C (sub_18006C81C.c)
 *     sub_180095B98 @ 0x180095B98 (sub_180095B98.c)
 *     sub_1805669B4 @ 0x1805669B4 (sub_1805669B4.c)
 *     sub_180566ADC @ 0x180566ADC (sub_180566ADC.c)
 *     sub_180566B88 @ 0x180566B88 (sub_180566B88.c)
 *     sub_180566E48 @ 0x180566E48 (sub_180566E48.c)
 *     sub_1805675B4 @ 0x1805675B4 (sub_1805675B4.c)
 *     sub_1805680E0 @ 0x1805680E0 (sub_1805680E0.c)
 *     sub_18056818C @ 0x18056818C (sub_18056818C.c)
 *     sub_1805687E0 @ 0x1805687E0 (sub_1805687E0.c)
 *     sub_180568B20 @ 0x180568B20 (sub_180568B20.c)
 * Callees:
 *     sub_1805668C8 @ 0x1805668C8 (sub_1805668C8.c)
 */

__int64 __fastcall sub_180567228(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1);
  if ( !v1 && a1 )
    sub_1805668C8((void **)a1);
  return v1;
}
