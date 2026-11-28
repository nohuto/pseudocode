/*
 * XREFs of sub_180242310 @ 0x180242310
 * Callers:
 *     sub_18023E91C @ 0x18023E91C (sub_18023E91C.c)
 * Callees:
 *     sub_18023E03C @ 0x18023E03C (sub_18023E03C.c)
 */

__int64 __fastcall sub_180242310(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 && a1 )
    sub_18023E03C((_QWORD *)a1);
  return v1;
}
