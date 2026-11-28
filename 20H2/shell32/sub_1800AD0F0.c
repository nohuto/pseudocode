/*
 * XREFs of sub_1800AD0F0 @ 0x1800AD0F0
 * Callers:
 *     sub_1800ABBD0 @ 0x1800ABBD0 (sub_1800ABBD0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

__int64 __fastcall sub_1800AD0F0(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ebx
  _QWORD *v5; // rax
  _DWORD *v6; // rcx

  if ( (a2 & 0x100) == 0 || (a2 & 0x104) == 0x104 )
  {
    *(_DWORD *)(a1 + 336) &= 0xF7FEFFFE;
    *(_DWORD *)(a1 + 304) = a2;
    v4 = 0;
    *(_DWORD *)(a1 + 336) |= (a2 >> 2) & 1 | ((a2 & 0x200) << 18) | ~(a2 >> 13) & 0x10000;
    if ( (*(_BYTE *)(a1 + 336) & 1) != 0 )
    {
      if ( !Msg )
      {
        Msg = RegisterWindowMessageW(L"CMBPopupOpen");
        dword_1806D751C = RegisterWindowMessageW(L"CMBFullCancel");
        dword_1806D7518 = RegisterWindowMessageW(L"CMBDragCancel");
        dword_1806D7524 = RegisterWindowMessageW(L"CMBAutomation");
        dword_1806D7520 = RegisterWindowMessageW(L"CMBExecute");
        dword_1806D7508 = RegisterWindowMessageW(L"CMBOpenChevronMenu");
        dword_1806D7504 = RegisterWindowMessageW(L"CMBActivate");
        hCursor = LoadCursorW(0LL, (LPCWSTR)((a2 & 0x40000) != 0 ? 32649LL : 32512LL));
      }
      v5 = *(_QWORD **)(a1 + 272);
      if ( !v5 )
      {
        v5 = sub_180040F50(0x50uLL);
        if ( v5 )
        {
          v5[2] = 0LL;
          *v5 = &off_1805B1570;
          v5[3] = 0LL;
          *((_DWORD *)v5 + 3) = 0;
        }
        else
        {
          v5 = 0LL;
        }
        *(_QWORD *)(a1 + 272) = v5;
      }
      v6 = *(_DWORD **)(a1 + 280);
      if ( !v6 )
      {
        v6 = sub_180040F50(0x78uLL);
        if ( v6 )
        {
          v6[29] = 1;
          *(_QWORD *)v6 = off_1805B1558;
        }
        else
        {
          v6 = 0LL;
        }
        v5 = *(_QWORD **)(a1 + 272);
        *(_QWORD *)(a1 + 280) = v6;
      }
      if ( !v5 || !v6 )
        return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v4;
}
