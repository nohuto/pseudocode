/*
 * XREFs of ?FadeRect@CFadeTask@@UEAAJPEBUtagRECT@@@Z @ 0x1805121B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_StopFade@CFadeTask@@AEAAXH@Z @ 0x1805125F4 (-_StopFade@CFadeTask@@AEAAXH@Z.c)
 */

__int64 __fastcall CFadeTask::FadeRect(CFadeTask *this, const struct tagRECT *a2)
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
  *(struct tagRECT *)((char *)this + 24) = *a2;
  x1 = *((_DWORD *)this + 6);
  y1 = *((_DWORD *)this + 7);
  v6 = *((_DWORD *)this + 8) - x1;
  cy = *((_DWORD *)this + 9) - y1;
  DC = GetDC(0LL);
  hdcSrc = DC;
  if ( !DC )
    goto LABEL_8;
  v10 = (HDC)*((_QWORD *)this + 5);
  if ( v10 )
    goto LABEL_6;
  CompatibleDC = CreateCompatibleDC(DC);
  *((_QWORD *)this + 5) = CompatibleDC;
  if ( CompatibleDC )
  {
    CompatibleBitmap = CreateCompatibleBitmap(hdcSrc, v6, cy);
    *((_QWORD *)this + 6) = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      v13 = SelectObject(*((HDC *)this + 5), CompatibleBitmap);
      v10 = (HDC)*((_QWORD *)this + 5);
      *((_QWORD *)this + 7) = v13;
LABEL_6:
      BitBlt(v10, 0, 0, v6, cy, hdcSrc, x1, y1, 0xCC0020u);
      v3 = SHCreateThread(CFadeTask::s_FadeThreadProc, this, 0, (LPTHREAD_START_ROUTINE)CFadeTask::s_FadeSyncProc);
    }
  }
  ReleaseDC(0LL, hdcSrc);
  if ( !v3 )
LABEL_8:
    CFadeTask::_StopFade(this, 0);
  return !v3 ? 0x80004005 : 0;
}
