/*
 * XREFs of sub_18023C134 @ 0x18023C134
 * Callers:
 *     sub_18023C228 @ 0x18023C228 (sub_18023C228.c)
 * Callees:
 *     <none>
 */

HANDLE __fastcall sub_18023C134(HWND hWnd, __int64 a2)
{
  if ( *(_DWORD *)(a2 + 16) )
    RemovePropW(hWnd, L"CPLFlags");
  RemovePropW(hWnd, L"AppletName");
  return RemovePropW(hWnd, L"CPLName");
}
