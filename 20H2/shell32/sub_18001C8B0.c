/*
 * XREFs of sub_18001C8B0 @ 0x18001C8B0
 * Callers:
 *     sub_18001C710 @ 0x18001C710 (sub_18001C710.c)
 *     sub_18001C7D0 @ 0x18001C7D0 (sub_18001C7D0.c)
 *     sub_180131B10 @ 0x180131B10 (sub_180131B10.c)
 *     sub_180131B20 @ 0x180131B20 (sub_180131B20.c)
 * Callees:
 *     sub_1802D1248 @ 0x1802D1248 (sub_1802D1248.c)
 */

__int64 __fastcall sub_18001C8B0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 && a1 )
    sub_1802D1248((LPVOID)a1);
  return v1;
}
