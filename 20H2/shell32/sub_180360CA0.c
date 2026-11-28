/*
 * XREFs of sub_180360CA0 @ 0x180360CA0
 * Callers:
 *     sub_18035B240 @ 0x18035B240 (sub_18035B240.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     sub_1800E39B4 @ 0x1800E39B4 (sub_1800E39B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9AF0 @ 0x1801D9AF0 (sub_1801D9AF0.c)
 *     sub_180365284 @ 0x180365284 (sub_180365284.c)
 *     sub_18036576C @ 0x18036576C (sub_18036576C.c)
 */

__int64 __fastcall sub_180360CA0(__int64 a1, const ITEMIDLIST *a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rax
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvItem; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  OLECHAR v17[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( *(_DWORD *)(a3 + 16) != 3 )
    goto LABEL_7;
  v8 = *(_QWORD *)a3 - 0x11D2953D28636AA6LL;
  if ( *(_QWORD *)a3 == 0x11D2953D28636AA6LL )
    v8 = *(_QWORD *)(a3 + 8) + 0x2FE726B03FFF294BLL;
  if ( v8 )
  {
LABEL_7:
    v9 = sub_180365284(a1, a2, &pv, &v16);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64, __int64))(*(_QWORD *)v16 + 136LL))(v16, pv, a3, a4);
      if ( v9 >= 0 && *(_DWORD *)(a3 + 16) == 100 )
      {
        v11 = *(_QWORD *)a3 - 0x4CA3362FDFB9A04DLL;
        if ( *(_QWORD *)a3 == 0x4CA3362FDFB9A04DLL )
          v11 = *(_QWORD *)(a3 + 8) + 0x7BA4844EABFDF44DLL;
        if ( !v11 && (int)sub_1801D9AF0(a4, v10, &v15) >= 0 )
        {
          if ( SHCreateItemWithParent(
                 *(LPCITEMIDLIST *)(a1 + 88),
                 (IShellFolder *)((a1 + 16) & -(__int64)(a1 != 0)),
                 a2,
                 &stru_1805F46A0,
                 &ppvItem) >= 0 )
          {
            (*(void (__fastcall **)(__int64, const wchar_t *, void *))(*(_QWORD *)v15 + 72LL))(
              v15,
              L"MergedFolderChildItem",
              ppvItem);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      CoTaskMemFree(pv);
    }
  }
  else
  {
    v9 = sub_18036576C(a1, a2, v17);
    if ( v9 >= 0 )
      return (unsigned int)sub_1800E39B4(v17, a4);
  }
  return (unsigned int)v9;
}
