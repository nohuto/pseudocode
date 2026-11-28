/*
 * XREFs of sub_1800D9150 @ 0x1800D9150
 * Callers:
 *     sub_1800D9010 @ 0x1800D9010 (sub_1800D9010.c)
 *     sub_180109B5C @ 0x180109B5C (sub_180109B5C.c)
 *     sub_18010BD10 @ 0x18010BD10 (sub_18010BD10.c)
 *     sub_180135230 @ 0x180135230 (sub_180135230.c)
 * Callees:
 *     sub_180104230 @ 0x180104230 (sub_180104230.c)
 */

__int64 __fastcall sub_1800D9150(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_180104230((LPVOID)a1);
  return v1;
}
