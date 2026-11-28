/*
 * XREFs of sub_18048B648 @ 0x18048B648
 * Callers:
 *     sub_1804886C0 @ 0x1804886C0 (sub_1804886C0.c)
 *     sub_1804895D0 @ 0x1804895D0 (sub_1804895D0.c)
 *     sub_18048A410 @ 0x18048A410 (sub_18048A410.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048114C @ 0x18048114C (sub_18048114C.c)
 *     sub_18048B4D0 @ 0x18048B4D0 (sub_18048B4D0.c)
 */

__int64 __fastcall sub_18048B648(__int64 a1, int a2, ITEMIDLIST *a3, int a4, IID *riid, void **ppv)
{
  int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-58h]
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-48h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-40h] BYREF

  *ppv = 0LL;
  if ( a2 || !a3 || !a3->mkid.cb )
  {
    v9 = sub_18048B4D0(a1, a2, (__int64)a3, (void **)&pidl);
    if ( v9 < 0 )
      return (unsigned int)v9;
    if ( a3 && a3->mkid.cb )
    {
      v9 = sub_18048114C(
             (__int64 (__fastcall ***)(_QWORD, const IID *, IUnknown **))((a1 + 24) & -(__int64)(a1 != 0)),
             &a3->mkid.cb,
             (__int64)pidl,
             a4 != 0,
             v11,
             (void **)&punk);
      if ( v9 < 0 )
      {
LABEL_12:
        (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
        return (unsigned int)v9;
      }
      IUnknown_Set((IUnknown **)&pidl, punk);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    v9 = (**(__int64 (__fastcall ***)(LPCITEMIDLIST, IID *, void **))&pidl->mkid.cb)(pidl, riid, ppv);
    goto LABEL_12;
  }
  v9 = sub_18008C0D4(*(const ITEMIDLIST **)(a1 + 120), a3, (LPITEMIDLIST *)&pidl);
  if ( v9 >= 0 )
  {
    v9 = SHCreateItemFromIDList(pidl, riid, ppv);
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)v9;
}
