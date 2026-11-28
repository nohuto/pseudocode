/*
 * XREFs of sub_1804D1B50 @ 0x1804D1B50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801265A4 @ 0x1801265A4 (sub_1801265A4.c)
 *     sub_1804CC6EC @ 0x1804CC6EC (sub_1804CC6EC.c)
 */

__int64 __fastcall sub_1804D1B50(__int64 a1)
{
  void *v1; // rdx
  unsigned int v2; // ebx

  v2 = sub_1801265A4((_DWORD *)(a1 + 48));
  if ( !v2 )
  {
    _InterlockedIncrement(&dword_1806D7E18);
    if ( v1 )
      sub_1804CC6EC(v1);
    _InterlockedDecrement(&dword_1806D7E18);
  }
  return v2;
}
