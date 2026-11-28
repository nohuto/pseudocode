/*
 * XREFs of sub_1803B5F10 @ 0x1803B5F10
 * Callers:
 *     sub_1801348E0 @ 0x1801348E0 (sub_1801348E0.c)
 * Callees:
 *     sub_1801265A4 @ 0x1801265A4 (sub_1801265A4.c)
 *     sub_1803B51D4 @ 0x1803B51D4 (sub_1803B51D4.c)
 */

__int64 __fastcall sub_1803B5F10(__int64 a1)
{
  _DWORD *v1; // rdx
  unsigned int v2; // ebx

  v2 = sub_1801265A4((_DWORD *)(a1 + 16));
  if ( !v2 )
  {
    _InterlockedIncrement(&dword_1806D7E18);
    if ( v1 )
      sub_1803B51D4(v1);
    _InterlockedDecrement(&dword_1806D7E18);
  }
  return v2;
}
