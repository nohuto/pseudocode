/*
 * XREFs of sub_180220A10 @ 0x180220A10
 * Callers:
 *     sub_18021E164 @ 0x18021E164 (sub_18021E164.c)
 *     sub_1802232B8 @ 0x1802232B8 (sub_1802232B8.c)
 *     sub_180223760 @ 0x180223760 (sub_180223760.c)
 * Callees:
 *     sub_18021DA54 @ 0x18021DA54 (sub_18021DA54.c)
 */

__int64 __fastcall sub_180220A10(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_18021DA54((LPVOID *)a1);
  return v1;
}
