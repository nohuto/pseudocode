/*
 * XREFs of ??$MakeAndInitialize@VCStorageProviderInfo@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18036DCF0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCStorageProviderInfo@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18036EA40 (-CreateInstance@-$SimpleClassFactory@VCStorageProviderInfo@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ??0CStorageProviderInfo@@QEAA@XZ @ 0x180026A60 (--0CStorageProviderInfo@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x180026BB0 (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStorageProviderInfo@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180028270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStorageProvider.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CStorageProviderInfo,IUnknown,>(_QWORD *a1)
{
  CStorageProviderInfo *v2; // rax
  unsigned int v3; // edi
  CStorageProviderInfo *v4; // rax
  __int64 v5; // rbx
  volatile int *v6; // rdx
  __int64 (__fastcall *v7)(__int64, volatile int *); // rax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CStorageProviderInfo *)operator new((DirectUI *)0x130, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CStorageProviderInfo::CStorageProviderInfo(v2);
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach((__int64 *)&v9, (__int64)v4);
    v5 = (__int64)v9;
    v3 = (**v9)(v9, &GUID_00000000_0000_0000_c000_000000000046, a1);
    v7 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v5 + 16LL);
    if ( v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IStorageProviderInfo>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IStorageProviderInfo>::Release(
        v5,
        v6);
    else
      ((void (__fastcall *)(__int64))v7)(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
