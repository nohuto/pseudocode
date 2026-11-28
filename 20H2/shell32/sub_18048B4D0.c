/*
 * XREFs of sub_18048B4D0 @ 0x18048B4D0
 * Callers:
 *     sub_180489830 @ 0x180489830 (sub_180489830.c)
 *     sub_18048B648 @ 0x18048B648 (sub_18048B648.c)
 *     sub_18048B7B4 @ 0x18048B7B4 (sub_18048B7B4.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     sub_1800626CC @ 0x1800626CC (sub_1800626CC.c)
 *     sub_1800A8188 @ 0x1800A8188 (sub_1800A8188.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CA520 @ 0x1801CA520 (sub_1801CA520.c)
 *     sub_1801EEF60 @ 0x1801EEF60 (sub_1801EEF60.c)
 *     sub_180488168 @ 0x180488168 (sub_180488168.c)
 */

__int64 __fastcall sub_18048B4D0(__int64 a1, int a2, __int64 a3, void **a4)
{
  int v6; // ebx
  ITEMIDLIST *v7; // rdi
  __int64 v8; // rax
  int ppvItem; // [rsp+20h] [rbp-60h]
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-38h] BYREF
  IShellFolder *psfParent; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp-20h] BYREF
  LPVOID v16; // [rsp+68h] [rbp-18h] BYREF

  *a4 = 0LL;
  v6 = -2147467259;
  if ( *(_DWORD *)(a1 + 144) != a2 )
  {
    v6 = sub_1800626CC(
           *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 128),
           (__int64)&stru_1805F47A8,
           &psfParent,
           &v16);
    if ( v6 >= 0 )
    {
      v6 = sub_1801CA520(psfParent, (unsigned __int16 *)v16, (char **)&pv, (LPBC *)&v15);
      if ( v6 >= 0 )
      {
        v6 = sub_180488168(v15, a2, &v14);
        if ( v6 >= 0 )
        {
          v6 = sub_1801EEF60((__int64)psfParent, 0LL, v14, (__int64)pv, ppvItem, &pidl);
          if ( v6 >= 0 )
          {
            v7 = (ITEMIDLIST *)pidl;
            v8 = sub_1800A8188(pidl, -1091633127);
            if ( v8 )
              *(_DWORD *)(v8 + 4) = -1091633152;
            v6 = SHCreateItemWithParent(0LL, psfParent, v7, &stru_1805F46A0, a4);
            CoTaskMemFree(v7);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        CoTaskMemFree(pv);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
      CoTaskMemFree(v16);
    }
  }
  return (unsigned int)v6;
}
