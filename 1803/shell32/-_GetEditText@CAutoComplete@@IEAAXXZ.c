/*
 * XREFs of ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1800CEBC0
 * Callers:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800CE394 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800CE980 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180098F9C (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x1800CFAA0 (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

void __fastcall CAutoComplete::_GetEditText(CAutoComplete *this)
{
  OLECHAR *v2; // rcx
  UINT WindowTextLengthW; // esi
  UINT v4; // r14d
  bool v5; // bp
  UINT v6; // eax
  unsigned __int16 **v7; // rdi
  WCHAR *v8; // rdx
  OLECHAR *v9; // rcx
  _WORD *v10; // rcx
  char v11; // r9
  char *v12; // r8
  WPARAM wParam; // [rsp+20h] [rbp-38h] BYREF

  if ( (*((_BYTE *)this + 1244) & 8) != 0 )
  {
    SendMessageW(*((HWND *)this + 140), 0xC2u, 0LL, (LPARAM)&pszStart);
    *((_DWORD *)this + 311) &= ~8u;
  }
  WindowTextLengthW = GetWindowTextLengthW(*((HWND *)this + 140));
  v4 = WindowTextLengthW;
  v5 = 0;
  wParam = 0LL;
  if ( *((_QWORD *)this + 171) )
  {
    SendMessageW(*((HWND *)this + 140), 0xB0u, (WPARAM)&wParam, (LPARAM)&wParam + 4);
    if ( (_DWORD)wParam != HIDWORD(wParam) )
      v5 = HIDWORD(wParam) == WindowTextLengthW;
    v2 = (OLECHAR *)*((_QWORD *)this + 172);
    if ( v2 )
      v6 = SysStringLen(v2);
    else
      v6 = 0;
    v4 = v6 + WindowTextLengthW;
  }
  v7 = (unsigned __int16 **)((char *)this + 1144);
  v8 = (WCHAR *)*((_QWORD *)this + 143);
  if ( v8 )
  {
    if ( *((_DWORD *)this + 288) <= v4 + 1 )
    {
      SetStr((unsigned __int16 **)this + 143, 0LL);
      v8 = (WCHAR *)*((_QWORD *)this + 143);
      *((_DWORD *)this + 288) = 0;
    }
    if ( v8 )
      goto LABEL_32;
  }
  *((_DWORD *)this + 288) = v4 + 1042;
  _AllocArray<unsigned short,CTLocalAllocPolicy>((__int64)v2, 64, v4 + 1042, (_QWORD *)this + 143);
  v8 = (WCHAR *)*((_QWORD *)this + 143);
  if ( v8 )
  {
LABEL_32:
    if ( !GetWindowTextW(*((HWND *)this + 140), v8, WindowTextLengthW + 1) )
      **v7 = 0;
    v9 = (OLECHAR *)*((_QWORD *)this + 172);
    if ( v9 && SysStringLen(v9) )
    {
      if ( v5 )
      {
        (*v7)[(int)wParam] = 0;
        WindowTextLengthW = wParam;
      }
      v10 = (_WORD *)*((_QWORD *)this + 172);
      v11 = 0;
      if ( *v10 == 32 && (!WindowTextLengthW || (*v7)[WindowTextLengthW - 1] == 32) )
        v11 = 1;
      v12 = (char *)(v10 + 1);
      if ( !v11 )
        v12 = (char *)*((_QWORD *)this + 172);
      StringCchCatW(*v7, *((unsigned int *)this + 288), v12);
    }
  }
  else
  {
    *((_DWORD *)this + 288) = 0;
  }
}
