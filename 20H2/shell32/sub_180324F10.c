/*
 * XREFs of sub_180324F10 @ 0x180324F10
 * Callers:
 *     sub_180324B70 @ 0x180324B70 (sub_180324B70.c)
 *     sub_180325514 @ 0x180325514 (sub_180325514.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180324F10(__int64 a1, char a2, void **a3, _BYTE *a4)
{
  bool v8; // r15
  __int64 v9; // rdi
  int (__fastcall *v10)(__int64, _QWORD, void *, const IID *, int (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rbx
  int (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v12)(_QWORD, void *, __int64 *); // rdi
  bool v13; // bl
  LPITEMIDLIST v14; // rcx
  HWND v15; // rcx
  void *v16; // rax
  unsigned int v17; // ebx
  HWND phwnd; // [rsp+30h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+40h] [rbp-30h] BYREF
  int (__fastcall ***v22)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-20h] BYREF
  int v24; // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  v8 = 0;
  v22 = 0LL;
  v9 = *(_QWORD *)(a1 + 40);
  v10 = *(int (__fastcall **)(__int64, _QWORD, void *, const IID *, int (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v9 + 24LL);
  sub_18001DEC0((__int64 *)&v22);
  if ( v10(v9, 0LL, &unk_1805F4668, &stru_1805F6628, (int (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v22) >= 0 )
  {
    if ( a4 )
      *a4 = 1;
    v21 = 0LL;
    v11 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v22;
    v12 = **v22;
    sub_18001D3AC(&v21);
    if ( v12(v11, &unk_180604318, &v21) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 48LL))(v21, &v24) >= 0
      && (v24 & 0x1000) == 0 )
    {
      pidl = 0LL;
      if ( !a2 || (phwnd = 0LL, IUnknown_GetWindow(*(IUnknown **)(a1 + 8), &phwnd), !(*v22)[19](v22, phwnd, 0LL)) )
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), LPCITEMIDLIST *))(*v22)[4])(v22, &pidl);
      if ( pidl )
      {
        v13 = 0;
        phwnd = 0LL;
        if ( SHGetKnownFolderIDList_0(&stru_1805FA520, 0x4000u, 0LL, (LPITEMIDLIST *)&phwnd) >= 0 )
          v13 = sub_180055870((unsigned __int16 *)phwnd, &pidl->mkid.cb, 1) != 0LL;
        ppidl = 0LL;
        if ( SHGetKnownFolderIDList_0(&stru_18064EEE0, 0x4000u, 0LL, &ppidl) >= 0 )
          v8 = sub_180055870(&ppidl->mkid.cb, &pidl->mkid.cb, 1) != 0LL;
        if ( v13 || v8 )
          v8 = 1;
        else
          SHCreateItemFromIDList(pidl, &stru_1805F4700, a3);
        CoTaskMemFree((LPVOID)pidl);
        v14 = ppidl;
        ppidl = 0LL;
        CoTaskMemFree(v14);
        v15 = phwnd;
        phwnd = 0LL;
        CoTaskMemFree(v15);
      }
    }
    sub_18001D3AC(&v21);
  }
  v16 = *a3;
  if ( !*a3 )
  {
    v16 = 0LL;
    if ( !v8 )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, void *, void *, HWND *))(**(_QWORD **)(a1 + 40) + 24LL))(
             *(_QWORD *)(a1 + 40),
             0LL,
             &unk_1805F4668,
             &unk_1805F4610,
             &phwnd) >= 0 )
      {
        if ( (*(int (__fastcall **)(HWND, __int64 *))(*(_QWORD *)phwnd + 32LL))(phwnd, &v21) >= 0 )
        {
          (**(void (__fastcall ***)(__int64, const IID *, void **))v21)(v21, &stru_1805F4700, a3);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
        (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 16LL))(phwnd);
      }
      v16 = *a3;
      if ( !*a3 )
      {
        (***(void (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 40))(*(_QWORD *)(a1 + 40), &stru_1805F4700, a3);
        v16 = *a3;
      }
    }
  }
  v17 = v16 == 0LL ? 0x80004005 : 0;
  sub_18001DEC0((__int64 *)&v22);
  return v17;
}
