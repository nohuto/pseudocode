/*
 * XREFs of sub_1803BBE00 @ 0x1803BBE00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801265A4 @ 0x1801265A4 (sub_1801265A4.c)
 *     sub_1803BAF10 @ 0x1803BAF10 (sub_1803BAF10.c)
 */

__int64 __fastcall sub_1803BBE00(__int64 a1)
{
  _DWORD *v1; // rdx
  unsigned int v2; // ebx

  v2 = sub_1801265A4((_DWORD *)(a1 + 8));
  if ( !v2 )
  {
    _InterlockedIncrement(&dword_1806D7E18);
    if ( v1 )
      sub_1803BAF10(v1);
    _InterlockedDecrement(&dword_1806D7E18);
  }
  return v2;
}
