/*
 * XREFs of sub_1803AC960 @ 0x1803AC960
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801265A4 @ 0x1801265A4 (sub_1801265A4.c)
 *     sub_1803AC4F0 @ 0x1803AC4F0 (sub_1803AC4F0.c)
 */

__int64 __fastcall sub_1803AC960(__int64 a1)
{
  _DWORD *v1; // rdx
  unsigned int v2; // ebx

  v2 = sub_1801265A4((_DWORD *)(a1 + 8));
  if ( !v2 )
  {
    _InterlockedIncrement(&dword_1806D7E18);
    if ( v1 )
      sub_1803AC4F0(v1);
    _InterlockedDecrement(&dword_1806D7E18);
  }
  return v2;
}
