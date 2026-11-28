/*
 * XREFs of ?CStorageProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D7BD0
 * Callers:
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x1803DA248 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z @ 0x1801BF284 (-Attach@-$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z.c)
 *     ??0CStorageProviderInfo@@QEAA@XZ @ 0x1803D70CC (--0CStorageProviderInfo@@QEAA@XZ.c)
 */

__int64 __fastcall CStorageProviderInfo_CreateInstance(const struct _GUID *a1, void **a2)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  CStorageProviderInfo *v5; // rax
  CStorageProviderInfo *v6; // rax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, void **); // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = 0LL;
  v8 = 0LL;
  v4 = -2147024882;
  v5 = (CStorageProviderInfo *)operator new((DirectUI *)0x130, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CStorageProviderInfo::CStorageProviderInfo(v5);
    Microsoft::WRL::ComPtr<CStorageProviderInfo>::Attach((__int64 *)&v8, (__int64)v6);
    v3 = (__int64)v8;
    if ( !v8 )
      return v4;
    v4 = (**v8)(v8, &GUID_978828a7_a119_403f_a326_59f828bf5c0f, a2);
  }
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return v4;
}
