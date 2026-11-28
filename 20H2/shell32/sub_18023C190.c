/*
 * XREFs of sub_18023C190 @ 0x18023C190
 * Callers:
 *     sub_18023C228 @ 0x18023C228 (sub_18023C228.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18023C190(HWND hWnd, unsigned __int16 *a2)
{
  unsigned int v4; // ebx

  v4 = 1;
  if ( SetPropW(hWnd, L"CPLName", (HANDLE)*a2) && SetPropW(hWnd, L"AppletName", (HANDLE)a2[1]) )
  {
    if ( *((_DWORD *)a2 + 4) )
      return SetPropW(hWnd, L"CPLFlags", (HANDLE)*((unsigned int *)a2 + 4));
  }
  else
  {
    return 0;
  }
  return v4;
}
