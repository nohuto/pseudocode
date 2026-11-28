/*
 * XREFs of ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x1800EBA78
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800EB63C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x1800BA7D8 (DefSubclassProc.c)
 *     _GetProcFromComCtl32 @ 0x1800CAAC8 (_GetProcFromComCtl32.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x1800E8874 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800EBB70 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800EC8C4 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CAutoComplete::_OnChar(CAutoComplete *this, WPARAM wParam, LPARAM lParam)
{
  int v4; // ebx
  __int64 v5; // rbp
  __int64 v8; // rax
  int v9; // ecx
  __int64 (__fastcall *v10)(__int64, __int64, WPARAM, LPARAM); // rax
  __int64 v11; // rbp

  v4 = 0;
  v5 = 0LL;
  SysFreeString(*((BSTR *)this + 173));
  *((_QWORD *)this + 173) = 0LL;
  if ( wParam == 9 )
    return 0LL;
  v8 = *((_QWORD *)this + 9);
  if ( v8 && *(_DWORD *)(v8 + 24) )
    return DefSubclassProc(*((HWND *)this + 141), 0x102u, wParam, lParam);
  if ( (unsigned __int16)wParam <= 0x1Bu && (v9 = 134226944, _bittest(&v9, wParam)) || (_WORD)wParam == 127 )
  {
    CAutoComplete::_StopSearch((unsigned __int16 **)this);
    CAutoComplete::_HideDropDown(this);
  }
  else
  {
    v10 = qword_1806D5A28;
    v11 = *((_QWORD *)this + 141);
    if ( qword_1806D5A28 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
    {
      GetProcFromComCtl32((FARPROC *)&qword_1806D5A28, (const CHAR *)0x19D);
      v10 = qword_1806D5A28;
    }
    if ( v10 )
      v5 = v10(v11, 258LL, wParam, lParam);
    else
      v5 = 0LL;
    if ( (_WORD)wParam != 3 )
    {
      LOBYTE(v4) = (_WORD)wParam != 8;
      CAutoComplete::_StartCompletion(this, v4, 0);
    }
  }
  return v5;
}
