/*
 * XREFs of sub_1803CE5A8 @ 0x1803CE5A8
 * Callers:
 *     sub_1803CD550 @ 0x1803CD550 (sub_1803CD550.c)
 *     sub_1803CD694 @ 0x1803CD694 (sub_1803CD694.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1803CE5A8(__int64 a1, DWORD *a2, _DWORD *a3, DWORD *a4, HDC hdc)
{
  DWORD Layout; // eax
  int v10; // edx

  *a2 = *a4;
  *a3 = **(_DWORD **)(a1 + 144);
  Layout = GetLayout(hdc);
  if ( Layout != -1 )
  {
    LOBYTE(Layout) = (Layout & 1) == 0;
    if ( (((*(_DWORD *)(a1 + 232) & 0x200) != 0) & (unsigned __int8)Layout) != 0 )
    {
      v10 = **(_DWORD **)(a1 + 144);
      Layout = *a4;
      *a3 = -v10;
      *a2 = Layout + 4 * v10;
    }
  }
  return Layout;
}
