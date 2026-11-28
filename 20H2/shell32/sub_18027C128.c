/*
 * XREFs of sub_18027C128 @ 0x18027C128
 * Callers:
 *     sub_1800D0310 @ 0x1800D0310 (sub_1800D0310.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027BC74 @ 0x18027BC74 (sub_18027BC74.c)
 */

__int64 __fastcall sub_18027C128(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, IUnknown **),
        unsigned int a2,
        __int64 a3,
        _QWORD *a4)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  void *v12; // [rsp+40h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  v6 = (**a1)(a1, &stru_1805F46A0, &punk);
  if ( v6 >= 0 )
  {
    do
    {
      v6 = SHGetIDListFromObject(punk, &ppidl);
      if ( v6 < 0 )
        break;
      v6 = sub_18027BC74(&ppidl->mkid.cb, v7, &pv, v8, &v12);
      if ( v6 >= 0 )
      {
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        v6 = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD, const IID *, IUnknown **))(*(_QWORD *)v12 + 24LL))(
               v12,
               pv,
               a2,
               &stru_1805F46A0,
               &punk);
        CoTaskMemFree(pv);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
      }
      CoTaskMemFree(ppidl);
    }
    while ( v6 >= 0 );
    if ( v6 == -2147467262 )
      v6 = ((__int64 (__fastcall *)(IUnknown *, const IID *, _QWORD *))punk->lpVtbl->QueryInterface)(
             punk,
             &stru_1805F46A0,
             a4);
    sub_180071A98((__int64 *)&punk);
  }
  return (unsigned int)v6;
}
