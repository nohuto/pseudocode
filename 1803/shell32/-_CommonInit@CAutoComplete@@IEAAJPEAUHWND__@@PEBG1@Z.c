/*
 * XREFs of ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x1800CF258
 * Callers:
 *     ?Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z @ 0x1800CF170 (-Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SetWindowSubclass @ 0x1800A5FA8 (SetWindowSubclass.c)
 *     ?_SetQuickCompleteStrings@CAutoComplete@@IEAAHPEBG0@Z @ 0x1800CED20 (-_SetQuickCompleteStrings@CAutoComplete@@IEAAHPEBG0@Z.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800CEFF8 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800CF48C (-_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x1800CF5B8 (-_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ.c)
 *     GetWindowSubclass @ 0x1800CFD78 (GetWindowSubclass.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoComplete::_CommonInit(CAutoComplete *this, HWND a2, char *a3, char *a4)
{
  __int64 v6; // rcx
  signed int v9; // edi
  _DWORD *v10; // rax
  LRESULT v11; // rax
  HWND v12; // rcx
  UINT v13; // eax
  bool v14; // zf
  UINT_PTR v15; // r8
  HWND Parent; // rsi
  DWORD_PTR pdwRefData; // [rsp+30h] [rbp-68h] BYREF
  WCHAR ClassName[32]; // [rsp+38h] [rbp-60h] BYREF

  v6 = *((_QWORD *)this + 140);
  v9 = v6 != 0 ? 0x80004005 : 0;
  if ( !v6 )
  {
    v10 = DirectUI::HAllocAndZero((DirectUI *)0x30);
    if ( v10 )
    {
      v10[2] = 1;
      *(_QWORD *)v10 = &CACJobManager::`vftable';
      *((_QWORD *)v10 + 2) = a2;
    }
    *((_QWORD *)this + 8) = v10;
    if ( !v10 )
      v9 = -2147024882;
    if ( v9 >= 0 )
    {
      *((_QWORD *)this + 140) = a2;
      *((_DWORD *)this + 339) = 15 * ((unsigned int)GetDialogBaseUnits() >> 16);
      *((_DWORD *)this + 311) ^= (IsWindowUnicode(*((HWND *)this + 140)) ^ (unsigned __int8)*((_DWORD *)this + 311)) & 1;
      if ( (*((_BYTE *)this + 1244) & 1) != 0 )
      {
        v11 = SendMessageW(*((HWND *)this + 140), 0xD1u, 0LL, 0LL);
        v12 = (HWND)*((_QWORD *)this + 140);
        *((_QWORD *)this + 157) = v11;
        SendMessageW(v12, 0xD0u, 0LL, (LPARAM)CAutoComplete::EditWordBreakProcW);
      }
      *((_DWORD *)this + 334) = RegisterWindowMessageA("AC_SearchComplete");
      v13 = RegisterWindowMessageA("AC_ItemActivate");
      v14 = *((_DWORD *)this + 334) == 0;
      *((_DWORD *)this + 336) = v13;
      if ( v14 || !v13 )
      {
        v9 = -2147467259;
      }
      else
      {
        CAutoComplete::_SetQuickCompleteStrings(this, a3, a4);
        _InterlockedIncrement((volatile signed __int32 *)this + 14);
        if ( GetWindowSubclass(*((HWND *)this + 140), (SUBCLASSPROC)CAutoComplete::s_EditWndProc, v15, &pdwRefData) )
          CAutoComplete::Cleanup((CAutoComplete *)pdwRefData);
        SetWindowSubclass(*((HWND *)this + 140), (SUBCLASSPROC)CAutoComplete::s_EditWndProc, 0LL, (DWORD_PTR)this);
        CAutoComplete::_SeeWhatsEnabled(this);
        Parent = GetParent(*((HWND *)this + 140));
        if ( GetClassNameW(Parent, ClassName, 30)
          && (CompareStringW(0x7Fu, 1u, ClassName, -1, L"combobox", -1) == 2
           || CompareStringW(0x7Fu, 1u, ClassName, -1, L"comboboxex", -1) == 2) )
        {
          *((_QWORD *)this + 141) = Parent;
        }
      }
      CAutoComplete::_InitTabletTip(this, *((HWND *)this + 140));
    }
  }
  return (unsigned int)v9;
}
