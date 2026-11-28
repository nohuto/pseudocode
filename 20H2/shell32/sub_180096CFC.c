/*
 * XREFs of sub_180096CFC @ 0x180096CFC
 * Callers:
 *     sub_180096C40 @ 0x180096C40 (sub_180096C40.c)
 *     sub_180096C80 @ 0x180096C80 (sub_180096C80.c)
 *     sub_1800BB520 @ 0x1800BB520 (sub_1800BB520.c)
 * Callees:
 *     sub_180096D28 @ 0x180096D28 (sub_180096D28.c)
 */

__int64 __fastcall sub_180096CFC(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1);
  if ( !v1 && a1 )
    sub_180096D28((LPVOID)a1);
  return v1;
}
