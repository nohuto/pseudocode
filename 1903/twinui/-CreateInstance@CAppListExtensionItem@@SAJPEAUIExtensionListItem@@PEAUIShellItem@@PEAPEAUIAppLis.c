/*
 * XREFs of ?CreateInstance@CAppListExtensionItem@@SAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x180425C2C
 * Callers:
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x180429658 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ??0CAppListExtensionItem@@QEAA@XZ @ 0x180424EE0 (--0CAppListExtensionItem@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppListItem@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180427830 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppListItem@@@D.c)
 */

__int64 __fastcall CAppListExtensionItem::CreateInstance(
        ISplashScreen *peli,
        IShellItem *psi,
        Microsoft::WRL::ComPtr<IImmersiveWindowManager> **ppAppListItem)
{
  CAppListExtensionItem *v6; // rax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *v7; // rax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *v8; // rdi
  int v9; // ebx
  const _GUID *v10; // rcx

  *ppAppListItem = 0LL;
  v6 = (CAppListExtensionItem *)operator new(0x38uLL, &std::nothrow);
  if ( v6 && (CAppListExtensionItem::CAppListExtensionItem(v6), (v8 = v7) != 0LL) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7 + 3);
    v9 = psi->QueryInterface(psi, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v8[3].ptr_);
    if ( v9 >= 0 )
    {
      Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((Microsoft::WRL::ComPtr<ISplashScreen> *)&v8[2], peli);
      *ppAppListItem = 0LL;
      if ( InlineIsEqualGUID(&GUID_b705ff87_550f_46e9_9b40_df628c8fb926, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *ppAppListItem = v8;
        ((void (__fastcall *)(Microsoft::WRL::ComPtr<IImmersiveWindowManager> *))v8->ptr_[1].__vftable)(v8);
        v9 = 0;
      }
      else if ( InlineIsEqualGUID(v10, v10) )
      {
        *ppAppListItem = v8;
        v9 = 0;
        ((void (__fastcall *)(Microsoft::WRL::ComPtr<IImmersiveWindowManager> *))v8->ptr_[1].__vftable)(v8);
      }
      else
      {
        v9 = -2147467262;
      }
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppListItem>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppListItem> *)v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
