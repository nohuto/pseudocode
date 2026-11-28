/*
 * XREFs of ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x1800EE100
 * Callers:
 *     ?Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z @ 0x1800EDC10 (-Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SetWindowSubclass @ 0x18009BD08 (SetWindowSubclass.c)
 *     ?_SetQuickCompleteStrings@CAutoComplete@@IEAAHPEBG0@Z @ 0x1800EDCE0 (-_SetQuickCompleteStrings@CAutoComplete@@IEAAHPEBG0@Z.c)
 *     GetWindowSubclass @ 0x1800EDD80 (GetWindowSubclass.c)
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x1800EDE0C (-_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ.c)
 *     ?_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800EDF6C (-_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800F2288 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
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

  v6 = *((_QWORD *)this + 141);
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
    *((_QWORD *)this + 9) = v10;
    if ( !v10 )
      v9 = -2147024882;
    if ( v9 >= 0 )
    {
      *((_QWORD *)this + 141) = a2;
      *((_DWORD *)this + 341) = 15 * ((unsigned int)GetDialogBaseUnits() >> 16);
      *((_DWORD *)this + 313) ^= (IsWindowUnicode(*((HWND *)this + 141)) ^ (unsigned __int8)*((_DWORD *)this + 313)) & 1;
      if ( (*((_BYTE *)this + 1252) & 1) != 0 )
      {
        v11 = SendMessageW(*((HWND *)this + 141), 0xD1u, 0LL, 0LL);
        v12 = (HWND)*((_QWORD *)this + 141);
        *((_QWORD *)this + 158) = v11;
        SendMessageW(v12, 0xD0u, 0LL, (LPARAM)CAutoComplete::EditWordBreakProcW);
      }
      *((_DWORD *)this + 336) = RegisterWindowMessageA("AC_SearchComplete");
      v13 = RegisterWindowMessageA("AC_ItemActivate");
      v14 = *((_DWORD *)this + 336) == 0;
      *((_DWORD *)this + 338) = v13;
      if ( v14 || !v13 )
      {
        v9 = -2147467259;
      }
      else
      {
        CAutoComplete::_SetQuickCompleteStrings(this, a3, a4);
        _InterlockedIncrement((volatile signed __int32 *)this + 16);
        if ( GetWindowSubclass(*((HWND *)this + 141), CAutoComplete::s_EditWndProc, v15, &pdwRefData) )
          CAutoComplete::Cleanup((CAutoComplete *)pdwRefData);
        SetWindowSubclass(*((HWND *)this + 141), CAutoComplete::s_EditWndProc, 0LL, (DWORD_PTR)this);
        CAutoComplete::_SeeWhatsEnabled(this);
        Parent = GetParent(*((HWND *)this + 141));
        if ( GetClassNameW(Parent, ClassName, 30)
          && (CompareStringW(0x7Fu, 1u, ClassName, -1, L"combobox", -1) == 2
           || CompareStringW(0x7Fu, 1u, ClassName, -1, L"comboboxex", -1) == 2) )
        {
          *((_QWORD *)this + 142) = Parent;
        }
      }
      CAutoComplete::_InitTabletTip((LPVOID *)this, *((HWND *)this + 141));
    }
  }
  return (unsigned int)v9;
}
