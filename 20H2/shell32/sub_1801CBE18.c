/*
 * XREFs of sub_1801CBE18 @ 0x1801CBE18
 * Callers:
 *     sub_180050DF0 @ 0x180050DF0 (sub_180050DF0.c)
 *     sub_1801CA2F4 @ 0x1801CA2F4 (sub_1801CA2F4.c)
 *     sub_180345BC0 @ 0x180345BC0 (sub_180345BC0.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     sub_1800AD5F8 @ 0x1800AD5F8 (sub_1800AD5F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CA1E4 @ 0x1801CA1E4 (sub_1801CA1E4.c)
 *     sub_1801CAF70 @ 0x1801CAF70 (sub_1801CAF70.c)
 */

__int64 __fastcall sub_1801CBE18(__int64 a1, IShellFolder *a2, const ITEMIDLIST *a3, __int64 a4, int a5, LPBC *a6)
{
  int v6; // ebx
  LPBC v7; // rcx
  void *ppvItem; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v11[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h]
  _DWORD v13[148]; // [rsp+50h] [rbp-B0h] BYREF

  *a6 = 0LL;
  v6 = SHCreateItemWithParent(0LL, a2, a3, &stru_1805F46A0, &ppvItem);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)ppvItem + 48LL))(
           ppvItem,
           1614807040LL,
           &v10);
    if ( v6 >= 0 )
    {
      memset(&v13[1], 0, 0x24CuLL);
      v13[0] = sub_1801CA1E4(v10);
      v6 = sub_1800AD5F8(0LL, (__int64)v13, a6);
      if ( v6 >= 0 )
      {
        v7 = *a6;
        v11[0] = 16;
        v11[1] = 0;
        v12 = 4096LL;
        v6 = ((__int64 (__fastcall *)(LPBC, _DWORD *))v7->lpVtbl->SetBindOptions)(v7, v11);
        if ( v6 < 0 )
          goto LABEL_9;
        if ( !a5 )
          v6 = sub_1801CAF70((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppvItem);
        if ( v6 < 0
          || (v6 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, void *))(*a6)->lpVtbl->RegisterObjectParam)(
                     *a6,
                     L"ParseOriginalItem",
                     ppvItem),
              v6 < 0) )
        {
LABEL_9:
          ((void (__fastcall *)(LPBC))(*a6)->lpVtbl->Release)(*a6);
          *a6 = 0LL;
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
  }
  return (unsigned int)v6;
}
