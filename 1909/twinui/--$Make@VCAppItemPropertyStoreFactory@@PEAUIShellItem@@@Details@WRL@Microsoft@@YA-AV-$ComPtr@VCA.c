/*
 * XREFs of ??$Make@VCAppItemPropertyStoreFactory@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppItemPropertyStoreFactory@@@12@$$QEAPEAUIShellItem@@@Z @ 0x18030AF44
 * Callers:
 *     ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18030BFE0 (-BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800753E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFa.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAppItemPropertyStoreFactory@@QEAA@PEAUIShellItem@@@Z @ 0x18030B640 (--0CAppItemPropertyStoreFactory@@QEAA@PEAUIShellItem@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CAppItemPropertyStoreFactory,IShellItem *>(
        __int64 *a1,
        struct IShellItem **a2)
{
  CAppItemPropertyStoreFactory *v4; // rax
  volatile int *v5; // rdx
  CAppItemPropertyStoreFactory *v6; // rdi

  *a1 = 0LL;
  v4 = (CAppItemPropertyStoreFactory *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CAppItemPropertyStoreFactory::CAppItemPropertyStoreFactory(v4, *a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStoreFactory>::Release(
        *a1,
        v5);
    *a1 = (__int64)v6;
  }
  return a1;
}
