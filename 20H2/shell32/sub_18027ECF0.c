/*
 * XREFs of sub_18027ECF0 @ 0x18027ECF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C6A4 @ 0x18004C6A4 (sub_18004C6A4.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800AABDC @ 0x1800AABDC (sub_1800AABDC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18027ECF0(__int64 a1, IUnknown *a2, __int64 a3, _QWORD *a4)
{
  HRESULT v8; // ebx
  int v9; // eax
  __int64 v10; // rbx
  __int64 **v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h]
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v8 = CShellItemArrayAsCollection_CreateInstance(0LL, &stru_1805F5510, &v14);
  if ( v8 >= 0 )
  {
    v8 = SHGetIDListFromObject(a2, &ppidl);
    if ( v8 >= 0 )
    {
      v13 = 0LL;
      v12 = (__int64 **)(a1 + 64);
      while ( 1 )
      {
        LOBYTE(v9) = sub_18004C6A4(&v12);
        if ( !v9 )
          break;
        v10 = v13;
        if ( v13 )
          v10 = v13 + 8;
        if ( sub_1800AABDC(ppidl, *(const ITEMIDLIST **)(v10 + 88), 0xFFFFFFFE) )
        {
          if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(v10 + 8), &stru_1805F46A0, &ppv) >= 0 )
          {
            (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v14 + 40LL))(v14, ppv);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
        }
      }
      v8 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v14)(v14, a3, a4);
      CoTaskMemFree(ppidl);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v8;
}
