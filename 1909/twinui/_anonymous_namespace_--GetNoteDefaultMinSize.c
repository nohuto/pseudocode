/*
 * XREFs of _anonymous_namespace_::GetNoteDefaultMinSize @ 0x1802DFEB4
 * Callers:
 *     _anonymous_namespace_::GetNoteMinSize @ 0x1802DFF5C (_anonymous_namespace_--GetNoteMinSize.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _anonymous_namespace_::ConvertInchSizeToPixelSize @ 0x1802DE788 (_anonymous_namespace_--ConvertInchSizeToPixelSize.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802F8734 (_anonymous_namespace_--WindowFromViewWrapper.c)
 */

__int64 __fastcall anonymous_namespace_::GetNoteDefaultMinSize(__int64 a1)
{
  HWND v1; // rax
  POINT v3; // [rsp+20h] [rbp-20h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-18h] BYREF

  v3 = 0LL;
  v1 = (HWND)anonymous_namespace_::WindowFromViewWrapper(a1);
  if ( v1 )
  {
    *(_QWORD *)&Rect.left = 0LL;
    *(_QWORD *)&Rect.right = 0LL;
    if ( GetWindowRect(v1, &Rect) )
      v3 = *(POINT *)&Rect.left;
  }
  *(_QWORD *)&Rect.left = 0LL;
  if ( (unsigned int)anonymous_namespace_::ConvertInchSizeToPixelSize(1.5, 1.5, &v3, &Rect) )
  {
    Rect.left = 350;
    Rect.top = 350;
  }
  return *(_QWORD *)&Rect.left;
}
