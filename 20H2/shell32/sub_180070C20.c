/*
 * XREFs of sub_180070C20 @ 0x180070C20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180070C70 @ 0x180070C70 (sub_180070C70.c)
 *     sub_180070CA8 @ 0x180070CA8 (sub_180070CA8.c)
 */

__int64 __fastcall sub_180070C20(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx

  _InterlockedIncrement((volatile signed __int32 *)(a1 + 396));
  v1 = a1 - 56;
  v2 = sub_180070CA8((IUnknown *)(a1 - 56));
  sub_180070C70(v1);
  return v2;
}
