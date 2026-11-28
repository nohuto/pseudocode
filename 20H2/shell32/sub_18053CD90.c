/*
 * XREFs of sub_18053CD90 @ 0x18053CD90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18053D1D8 @ 0x18053D1D8 (sub_18053D1D8.c)
 */

__int64 __fastcall sub_18053CD90(char *pData, _OWORD *a2)
{
  BOOL v3; // edi
  int x1; // r15d
  int y1; // r12d
  int v6; // ebp
  int cy; // r14d
  HDC DC; // rax
  HDC hdcSrc; // rsi
  HDC v10; // rcx
  HDC CompatibleDC; // rax
  HBITMAP CompatibleBitmap; // rax
  HGDIOBJ v13; // rax

  v3 = 0;
  *(_OWORD *)(pData + 24) = *a2;
  x1 = *((_DWORD *)pData + 6);
  y1 = *((_DWORD *)pData + 7);
  v6 = *((_DWORD *)pData + 8) - x1;
  cy = *((_DWORD *)pData + 9) - y1;
  DC = GetDC(0LL);
  hdcSrc = DC;
  if ( !DC )
    goto LABEL_8;
  v10 = (HDC)*((_QWORD *)pData + 5);
  if ( v10 )
    goto LABEL_6;
  CompatibleDC = CreateCompatibleDC(DC);
  *((_QWORD *)pData + 5) = CompatibleDC;
  if ( CompatibleDC )
  {
    CompatibleBitmap = CreateCompatibleBitmap(hdcSrc, v6, cy);
    *((_QWORD *)pData + 6) = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      v13 = SelectObject(*((HDC *)pData + 5), CompatibleBitmap);
      v10 = (HDC)*((_QWORD *)pData + 5);
      *((_QWORD *)pData + 7) = v13;
LABEL_6:
      BitBlt(v10, 0, 0, v6, cy, hdcSrc, x1, y1, 0xCC0020u);
      v3 = SHCreateThread(sub_18053D280, pData, 0, (LPTHREAD_START_ROUTINE)sub_1800DE080);
    }
  }
  ReleaseDC(0LL, hdcSrc);
  if ( !v3 )
LABEL_8:
    sub_18053D1D8(pData, 0LL);
  return !v3 ? 0x80004005 : 0;
}
