/*
 * XREFs of ?v_DrawContent@CHyperlinkPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1802F2070
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ @ 0x1802EFEF4 (-_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ.c)
 *     ?_GetUnderlineFont@CHyperlinkPropertyControl@@AEAAPEAUHFONT__@@PEAU2@@Z @ 0x1802F0408 (-_GetUnderlineFont@CHyperlinkPropertyControl@@AEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     ?PropCtrlToDrawTextFlags@@YAIHPEAUHDC__@@@Z @ 0x1804084B0 (-PropCtrlToDrawTextFlags@@YAIHPEAUHDC__@@@Z.c)
 */

__int64 __fastcall CHyperlinkPropertyControl::v_DrawContent(
        CHyperlinkPropertyControl *this,
        HDC a2,
        struct tagRECT *a3,
        char a4,
        int a5)
{
  int v9; // ebx
  HFONT CurrentObject; // rbx
  CHyperlinkPropertyControl *v11; // rcx
  HFONT UnderlineFont; // rax
  HFONT v13; // rsi
  HFONT v14; // r8
  unsigned int v15; // r8d
  __int64 v16; // rdx

  v9 = CHyperlinkPropertyControl::_EnsureMarkup((const WCHAR **)this, (HFONT)a2);
  if ( v9 >= 0 )
  {
    CurrentObject = (HFONT)GetCurrentObject(a2, 6u);
    UnderlineFont = CHyperlinkPropertyControl::_GetUnderlineFont(v11, CurrentObject);
    v13 = UnderlineFont;
    v14 = CurrentObject;
    if ( UnderlineFont )
      v14 = UnderlineFont;
    v9 = (*(__int64 (__fastcall **)(_QWORD, HFONT, HFONT))(**((_QWORD **)this + 46) + 56LL))(
           *((_QWORD *)this + 46),
           CurrentObject,
           v14);
    if ( v9 >= 0 )
    {
      if ( (a4 & 0x10) != 0 )
        v15 = 43536;
      else
        v15 = PropCtrlToDrawTextFlags(*((_DWORD *)this + 36), a2) | 0x8800;
      v16 = v15;
      LODWORD(v16) = v15 | 0x400;
      if ( !a5 )
        v16 = v15;
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 46) + 104LL))(*((_QWORD *)this + 46), v16);
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(_QWORD, HDC, struct tagRECT *))(**((_QWORD **)this + 46) + 144LL))(
               *((_QWORD *)this + 46),
               a2,
               a3);
    }
    if ( v13 )
      DeleteObject(v13);
  }
  return (unsigned int)v9;
}
