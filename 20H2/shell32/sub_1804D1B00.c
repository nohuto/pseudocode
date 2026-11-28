/*
 * XREFs of sub_1804D1B00 @ 0x1804D1B00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801265A4 @ 0x1801265A4 (sub_1801265A4.c)
 *     sub_1804CC668 @ 0x1804CC668 (sub_1804CC668.c)
 */

__int64 __fastcall sub_1804D1B00(__int64 a1)
{
  void *v1; // rdx
  unsigned int v2; // ebx

  v2 = sub_1801265A4((_DWORD *)(a1 + 48));
  if ( !v2 )
  {
    _InterlockedIncrement(&dword_1806D7E18);
    if ( v1 )
      sub_1804CC668(v1);
    _InterlockedDecrement(&dword_1806D7E18);
  }
  return v2;
}
