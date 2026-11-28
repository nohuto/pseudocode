/*
 * XREFs of ?InvalidateRect@CHyperlinkPropertyControl@@UEAAJKPEBUtagRECT@@@Z @ 0x1802B8E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHyperlinkPropertyControl::InvalidateRect(
        CHyperlinkPropertyControl *this,
        __int64 a2,
        const struct tagRECT *a3)
{
  HWND v3; // rcx

  v3 = (HWND)*((_QWORD *)this - 27);
  if ( v3 )
    InvalidateRect(v3, a3, 1);
  return 0LL;
}
