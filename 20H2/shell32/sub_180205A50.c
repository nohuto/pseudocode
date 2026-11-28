/*
 * XREFs of sub_180205A50 @ 0x180205A50
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EB3E4 @ 0x1801EB3E4 (sub_1801EB3E4.c)
 *     sub_180204F88 @ 0x180204F88 (sub_180204F88.c)
 *     sub_180207714 @ 0x180207714 (sub_180207714.c)
 *     sub_1802084E0 @ 0x1802084E0 (sub_1802084E0.c)
 */

__int64 __fastcall sub_180205A50(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), int a3)
{
  int v3; // ebx
  int v5; // eax
  HWND v6; // rax
  __int64 v7; // rdx
  HWND DlgItem; // rax
  void *ppvItem; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-30h] BYREF
  LPCITEMIDLIST v13; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h] BYREF
  void *ppv; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v16; // [rsp+60h] [rbp-10h] BYREF

  v3 = 0;
  if ( a3 == 2 )
  {
    v3 = (**a2)(a2, &stru_1805FDD10, &v14);
    if ( v3 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v14 + 248LL))(
             v14,
             0xFFFFFFFFLL,
             &v16);
      v3 = v5;
      if ( v5 )
      {
        if ( v5 >= 0 )
        {
          DlgItem = GetDlgItem(*(HWND *)(a1 + 24), 264);
          EnableWindow(DlgItem, 0);
        }
      }
      else
      {
        v6 = GetDlgItem(*(HWND *)(a1 + 24), 264);
        EnableWindow(v6, 1);
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCITEMIDLIST *))(*(_QWORD *)v14 + 48LL))(v14, v16, &v13);
        if ( v3 >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(_QWORD, LPCITEMIDLIST, LPCITEMIDLIST *))(**(_QWORD **)(a1 + 96) + 112LL))(
                 *(_QWORD *)(a1 + 96),
                 v13,
                 &pidl);
          if ( v3 >= 0 )
          {
            v3 = SHCreateItemFromIDList(pidl, &stru_1805F46A0, &ppv);
            if ( v3 >= 0 )
            {
              v3 = SHCreateItemWithParent(pidl, 0LL, v13, &stru_1805F46A0, &ppvItem);
              if ( v3 >= 0 )
              {
                v3 = sub_1801EB3E4((__int64)ppvItem, v7, &v11);
                if ( v3 >= 0 )
                {
                  if ( !(_DWORD)v11 || (unsigned int)sub_180204F88((__int64)ppvItem) || (*(_BYTE *)(a1 + 64) & 2) != 0 )
                  {
                    sub_1802084E0(a1 - 24, ppvItem, ppv);
                  }
                  else
                  {
                    v3 = sub_180207714(a1 - 24, ppvItem, &v11);
                    if ( v3 >= 0 )
                    {
                      sub_1802084E0(a1 - 24, v11, *(_QWORD *)(a1 + 160));
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
                    }
                  }
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            CoTaskMemFree((LPVOID)pidl);
          }
          CoTaskMemFree((LPVOID)v13);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return (unsigned int)v3;
}
