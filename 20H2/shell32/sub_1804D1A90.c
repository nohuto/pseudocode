/*
 * XREFs of sub_1804D1A90 @ 0x1804D1A90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801265A4 @ 0x1801265A4 (sub_1801265A4.c)
 *     sub_1804CC5B4 @ 0x1804CC5B4 (sub_1804CC5B4.c)
 */

__int64 __fastcall sub_1804D1A90(__int64 a1)
{
  _DWORD *v1; // rdx
  unsigned int v2; // ebx

  v2 = sub_1801265A4((_DWORD *)(a1 + 8));
  if ( !v2 )
  {
    _InterlockedIncrement(&dword_1806D7E18);
    if ( v1 )
      sub_1804CC5B4(v1);
    _InterlockedDecrement(&dword_1806D7E18);
  }
  return v2;
}
