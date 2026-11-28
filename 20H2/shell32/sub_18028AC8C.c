/*
 * XREFs of sub_18028AC8C @ 0x18028AC8C
 * Callers:
 *     sub_18028B160 @ 0x18028B160 (sub_18028B160.c)
 *     sub_18028B1E4 @ 0x18028B1E4 (sub_18028B1E4.c)
 *     sub_18028B430 @ 0x18028B430 (sub_18028B430.c)
 *     sub_18028B4F4 @ 0x18028B4F4 (sub_18028B4F4.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802874FC @ 0x1802874FC (sub_1802874FC.c)
 *     sub_180289AA8 @ 0x180289AA8 (sub_180289AA8.c)
 *     sub_1805179F0 @ 0x1805179F0 (sub_1805179F0.c)
 */

__int64 __fastcall sub_18028AC8C(__int64 a1, IUnknown *a2, char a3)
{
  HRESULT v6; // esi
  __int64 v7; // rcx
  const WCHAR *v8; // rbx
  HWND DlgItem; // rax
  WCHAR *v10; // rcx
  __int64 v11; // rcx
  int v12; // ebx
  HWND v13; // rax
  BOOL v14; // ebx
  HWND v15; // rax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR lpString; // [rsp+38h] [rbp-18h] BYREF

  v6 = SHGetIDListFromObject(a2, &ppidl);
  if ( v6 >= 0 )
  {
    if ( (unsigned int)sub_180289AA8(a1, ppidl, a3 & 4) )
    {
      IUnknown_Set((IUnknown **)(a1 + 48), a2);
      if ( (a3 & 2) != 0 )
      {
        v7 = *(_QWORD *)(a1 + 32);
        if ( v7 )
          (*(void (__fastcall **)(__int64, IUnknown *, __int64, __int64))(*(_QWORD *)v7 + 88LL))(v7, a2, 1LL, 1LL);
      }
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPCWSTR *))(**(_QWORD **)(a1 + 48) + 40LL))(
             *(_QWORD *)(a1 + 48),
             0LL,
             &lpString);
      if ( v6 >= 0 )
      {
        v8 = lpString;
        DlgItem = GetDlgItem(*(HWND *)(a1 + 72), 14148);
        SetWindowTextW(DlgItem, v8);
        v10 = (WCHAR *)lpString;
        *(_DWORD *)(a1 + 56) = 0;
        CoTaskMemFree(v10);
      }
      v11 = *(_QWORD *)(a1 + 40);
      if ( v11 )
        (*(void (__fastcall **)(__int64, LPITEMIDLIST))(*(_QWORD *)v11 + 32LL))(v11, ppidl);
      if ( (a3 & 1) != 0 )
      {
        v12 = sub_1805179F0(ppidl);
        v13 = GetDlgItem(*(HWND *)(a1 + 72), 14150);
        EnableWindow(v13, v12);
        v14 = v6 >= 0 && ((a3 & 4) != 0 || (unsigned int)sub_180289AA8(a1, ppidl, 1));
        v15 = GetDlgItem(*(HWND *)(a1 + 72), 1);
        EnableWindow(v15, v14);
        if ( v6 >= 0 )
          sub_1802874FC(*(_QWORD *)(a1 + 80), 2LL, (__int64)ppidl);
      }
    }
    else if ( (a3 & 8) != 0 )
    {
      v6 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPCWSTR *))a2->lpVtbl[1].Release)(a2, 2147794944LL, &lpString);
      if ( v6 >= 0 )
      {
        ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 72), 6463LL, 6462LL, 16);
        v6 = -2147023673;
        CoTaskMemFree((LPVOID)lpString);
      }
    }
    else
    {
      v6 = -2147024773;
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v6;
}
