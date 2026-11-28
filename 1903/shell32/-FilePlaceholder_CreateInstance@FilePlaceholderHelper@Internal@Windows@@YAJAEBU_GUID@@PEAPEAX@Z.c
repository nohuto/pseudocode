/*
 * XREFs of ?FilePlaceholder_CreateInstance@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C7164
 * Callers:
 *     SHELL32_FilePlaceholder_CreateInstance @ 0x18027B250 (SHELL32_FilePlaceholder_CreateInstance.c)
 *     ?BindToFilePlaceholderHandler@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804309C8 (-BindToFilePlaceholderHandler@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@PEAUIBi.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z @ 0x1801C2194 (-Attach@-$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z.c)
 *     ??0CFilePlaceholder@@QEAA@XZ @ 0x1803C5D6C (--0CFilePlaceholder@@QEAA@XZ.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::FilePlaceholder_CreateInstance(
        Windows::Internal::FilePlaceholderHelper *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v5; // rbx
  CFilePlaceholder *v6; // rax
  CFilePlaceholder *v7; // rax
  unsigned int v8; // edi
  __int64 (__fastcall ***v10)(_QWORD, Windows::Internal::FilePlaceholderHelper *, const struct _GUID *); // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)&a2->Data1 = 0LL;
  v5 = 0LL;
  v10 = 0LL;
  v6 = (CFilePlaceholder *)operator new((DirectUI *)0x360, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6
    && (v7 = CFilePlaceholder::CFilePlaceholder(v6),
        Microsoft::WRL::ComPtr<CStorageProviderInfo>::Attach((__int64 *)&v10, (__int64)v7),
        (v5 = (__int64)v10) != 0) )
  {
    v8 = (**v10)(v10, this, a2);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return v8;
}
