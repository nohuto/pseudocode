/*
 * XREFs of sub_1800C7BD0 @ 0x1800C7BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C7BD0(__int64 a1, _DWORD *a2)
{
  *a2 = *(_DWORD *)(a1 + 128);
  return *(_DWORD *)(a1 + 132) == 0 ? 0x80004005 : 0;
}
