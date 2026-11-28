/*
 * XREFs of sub_18050C540 @ 0x18050C540
 * Callers:
 *     sub_18050CD50 @ 0x18050CD50 (sub_18050CD50.c)
 * Callees:
 *     sub_18050BF98 @ 0x18050BF98 (sub_18050BF98.c)
 */

__int64 __fastcall sub_18050C540(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 120));
  if ( !v1 && a1 )
    sub_18050BF98((HGDIOBJ *)a1);
  return v1;
}
