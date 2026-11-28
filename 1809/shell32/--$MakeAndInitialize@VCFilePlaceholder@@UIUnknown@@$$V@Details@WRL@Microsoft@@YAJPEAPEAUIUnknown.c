/*
 * XREFs of ??$MakeAndInitialize@VCFilePlaceholder@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803C7150
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCFilePlaceholder@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C8620 (-CreateInstance@-$SimpleClassFactory@VCFilePlaceholder@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z @ 0x1801BF284 (-Attach@-$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z.c)
 *     ??0CFilePlaceholder@@QEAA@XZ @ 0x1803C72E8 (--0CFilePlaceholder@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholder,IUnknown,>(_QWORD *a1)
{
  CFilePlaceholder *v2; // rax
  unsigned int v3; // edi
  CFilePlaceholder *v4; // rax
  __int64 v5; // rbx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CFilePlaceholder *)operator new((DirectUI *)0x360, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CFilePlaceholder::CFilePlaceholder(v2);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<CStorageProviderInfo>::Attach((__int64 *)&v7, (__int64)v4);
    v5 = (__int64)v7;
    v3 = (**v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
