/*
 * XREFs of SHGetPropertyStoreFromIDList @ 0x180209F20
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x18005A110 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHGetPropertyStoreFromIDList(
        LPCITEMIDLIST pidl,
        GETPROPERTYSTOREFLAGS flags,
        const IID *const riid,
        void **ppv)
{
  int v7; // ebx
  void *ppva; // [rsp+30h] [rbp-38h] BYREF

  *ppv = 0LL;
  v7 = SHCreateItemFromIDList(pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppva);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, _QWORD, const IID *const, void **))(*(_QWORD *)ppva + 64LL))(
           ppva,
           (unsigned int)flags,
           riid,
           ppv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppva + 16LL))(ppva);
  }
  return v7;
}
