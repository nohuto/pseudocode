/*
 * XREFs of sub_180242340 @ 0x180242340
 * Callers:
 *     sub_18023E9D4 @ 0x18023E9D4 (sub_18023E9D4.c)
 * Callees:
 *     sub_18023E0C8 @ 0x18023E0C8 (sub_18023E0C8.c)
 */

__int64 __fastcall sub_180242340(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 88));
  if ( !v1 && a1 )
    sub_18023E0C8((char *)a1);
  return v1;
}
