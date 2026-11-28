/*
 * XREFs of ?FilePlaceholder_CreateInstance@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C86C4
 * Callers:
 *     SHELL32_FilePlaceholder_CreateInstance @ 0x180274440 (SHELL32_FilePlaceholder_CreateInstance.c)
 *     ?BindToFilePlaceholderHandler@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180432358 (-BindToFilePlaceholderHandler@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@PEAUIBi.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z @ 0x1801BF284 (-Attach@-$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z.c)
 *     ??0CFilePlaceholder@@QEAA@XZ @ 0x1803C72E8 (--0CFilePlaceholder@@QEAA@XZ.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::FilePlaceholder_CreateInstance(
        Windows::Internal::FilePlaceholderHelper *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v5; // rbx
  CFilePlaceholder *v6; // rax
  CFilePlaceholder *v7; // rax
  bool v8; // cl
  unsigned int v9; // edi
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)&a2->Data1 = 0LL;
  v5 = 0LL;
  v11 = 0LL;
  v6 = (CFilePlaceholder *)operator new((DirectUI *)0x360, (const struct std::nothrow_t *)&std::nothrow);
  v8 = 0;
  if ( v6 )
  {
    v7 = CFilePlaceholder::CFilePlaceholder(v6);
    Microsoft::WRL::ComPtr<CStorageProviderInfo>::Attach(&v11, (__int64)v7);
    v5 = v11;
    if ( v11 )
      v8 = 1;
  }
  v9 = !v8 ? 0x8007000E : 0;
  if ( v8 )
    v9 = (**(__int64 (__fastcall ***)(__int64, Windows::Internal::FilePlaceholderHelper *, const struct _GUID *))v5)(
           v5,
           this,
           a2);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return v9;
}
