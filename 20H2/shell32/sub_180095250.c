/*
 * XREFs of sub_180095250 @ 0x180095250
 * Callers:
 *     sub_18009517C @ 0x18009517C (sub_18009517C.c)
 *     sub_180095860 @ 0x180095860 (sub_180095860.c)
 *     sub_18013AF90 @ 0x18013AF90 (sub_18013AF90.c)
 * Callees:
 *     sub_1800957E0 @ 0x1800957E0 (sub_1800957E0.c)
 */

__int64 __fastcall sub_180095250(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_1800957E0((LPVOID)a1);
  return v1;
}
