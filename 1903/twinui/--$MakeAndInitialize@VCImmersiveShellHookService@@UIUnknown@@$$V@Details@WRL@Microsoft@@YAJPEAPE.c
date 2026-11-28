/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveShellHookService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180033214
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveShellHookService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800331A0 (-CreateInstance@-$SimpleClassFactory@VCImmersiveShellHookService@@$0A@@WRL@Microsoft@@UEAAJPEAUI.c)
 * Callees:
 *     ?RuntimeClassInitialize@CImmersiveShellHookService@@QEAAJXZ @ 0x1800332A8 (-RuntimeClassInitialize@CImmersiveShellHookService@@QEAAJXZ.c)
 *     ??0CImmersiveShellHookService@@QEAA@XZ @ 0x180033500 (--0CImmersiveShellHookService@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveShellHookService,IUnknown,>(IUnknown **result)
{
  CImmersiveShellHookService *v2; // rax
  CImmersiveShellHookService *v3; // rax
  CImmersiveShellHookService *v4; // rbx
  int v5; // edi

  *result = 0LL;
  v2 = (CImmersiveShellHookService *)operator new(0x130uLL, &std::nothrow);
  if ( v2 )
  {
    CImmersiveShellHookService::CImmersiveShellHookService(v2);
    v4 = v3;
    v5 = CImmersiveShellHookService::RuntimeClassInitialize(v3);
    if ( v5 >= 0 )
      v5 = v4->QueryInterface(v4, &GUID_00000000_0000_0000_c000_000000000046, (void **)result);
    if ( v4 )
      v4->Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
