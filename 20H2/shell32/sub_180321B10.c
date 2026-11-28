/*
 * XREFs of sub_180321B10 @ 0x180321B10
 * Callers:
 *     sub_18005F9A0 @ 0x18005F9A0 (sub_18005F9A0.c)
 *     sub_180132D90 @ 0x180132D90 (sub_180132D90.c)
 *     sub_180132DA0 @ 0x180132DA0 (sub_180132DA0.c)
 * Callees:
 *     sub_18031F678 @ 0x18031F678 (sub_18031F678.c)
 */

__int64 __fastcall sub_180321B10(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 22);
  if ( !v1 && a1 )
    sub_18031F678((LPVOID)a1, 1LL);
  return v1;
}
