/*
 * XREFs of sub_180208C60 @ 0x180208C60
 * Callers:
 *     sub_18020709C @ 0x18020709C (sub_18020709C.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180205020 @ 0x180205020 (sub_180205020.c)
 *     sub_180207714 @ 0x180207714 (sub_180207714.c)
 *     sub_180208EA4 @ 0x180208EA4 (sub_180208EA4.c)
 *     sub_18020948C @ 0x18020948C (sub_18020948C.c)
 *     sub_1802097D4 @ 0x1802097D4 (sub_1802097D4.c)
 */

__int64 __fastcall sub_180208C60(__int64 a1)
{
  int v2; // ebx
  HWND DlgItem; // rax
  HWND v4; // rax
  HWND v5; // rax
  unsigned int v6; // esi
  void *ppvItem; // [rsp+30h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-30h] BYREF
  IUnknown *v11; // [rsp+48h] [rbp-28h] BYREF
  LPCITEMIDLIST pidlParent; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+58h] [rbp-18h] BYREF
  _BYTE v14[4]; // [rsp+5Ch] [rbp-14h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 56) + 136LL))(
         *(_QWORD *)(a1 + 56),
         &stru_1805FDD10,
         &v10);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v10 + 56LL))(v10, 2LL, &v13);
    if ( v2 >= 0 )
    {
      DlgItem = GetDlgItem(*(HWND *)(a1 + 48), 264);
      EnableWindow(DlgItem, 0);
      v4 = GetDlgItem(*(HWND *)(a1 + 48), 265);
      EnableWindow(v4, 0);
      v5 = GetDlgItem(*(HWND *)(a1 + 48), 264);
      EnableWindow(v5, 0);
      SetFocus(*(HWND *)(a1 + 72));
      v6 = v13;
      while ( (--v6 & 0x80000000) == 0 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCITEMIDLIST *))(*(_QWORD *)v10 + 48LL))(v10, v6, &pidl);
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(_QWORD, LPCITEMIDLIST, LPCITEMIDLIST *))(**(_QWORD **)(a1 + 120) + 112LL))(
                 *(_QWORD *)(a1 + 120),
                 pidl,
                 &pidlParent);
          if ( v2 >= 0 )
          {
            v2 = SHCreateItemWithParent(pidlParent, 0LL, pidl, &stru_1805F46A0, &ppvItem);
            if ( v2 >= 0 )
            {
              if ( (int)sub_180207714(a1, (__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))ppvItem, &v11) < 0
                || (v2 = sub_180205020(a1 + 8, v11), ((void (__fastcall *)(IUnknown *))v11->lpVtbl->Release)(v11),
                                                     v2 < 0) )
              {
                v2 = sub_180208EA4(a1, ppvItem, v14);
                if ( v2 >= 0 )
                  v2 = sub_1802097D4(a1, 0LL);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
            }
            CoTaskMemFree((LPVOID)pidlParent);
          }
          CoTaskMemFree((LPVOID)pidl);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    if ( v2 >= 0 )
      sub_18020948C(a1);
  }
  return (unsigned int)v2;
}
