/*
 * XREFs of sub_18031BDC0 @ 0x18031BDC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801265A4 @ 0x1801265A4 (sub_1801265A4.c)
 *     sub_18031B7AC @ 0x18031B7AC (sub_18031B7AC.c)
 */

__int64 __fastcall sub_18031BDC0(__int64 a1)
{
  _DWORD *v1; // rdx
  unsigned int v2; // ebx

  v2 = sub_1801265A4((_DWORD *)(a1 + 8));
  if ( !v2 )
  {
    _InterlockedIncrement(&dword_1806D7E18);
    if ( v1 )
      sub_18031B7AC(v1);
    _InterlockedDecrement(&dword_1806D7E18);
  }
  return v2;
}
