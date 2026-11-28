/*
 * XREFs of ??$MakeAndInitialize@VCExtensionListContextMenu@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18013AAB4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCExtensionListContextMenu@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18013B0D0 (-CreateInstance@-$SimpleClassFactory@VCExtensionListContextMenu@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180030230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationView.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CExtensionListContextMenu@@QEAA@XZ @ 0x18013AD6C (--0CExtensionListContextMenu@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAAXPEAVCExtensionListContextMenu@@@Z @ 0x18013B09C (-Attach@-$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAAXPEAVCExtensionListContextMenu@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CExtensionListContextMenu,IUnknown,>(
        CExtensionListContextMenu **result)
{
  CExtensionListContextMenu *v2; // rax
  unsigned int v3; // edi
  CExtensionListContextMenu *v4; // rax
  const _GUID *v5; // rcx
  BOOL IsEqualGUID; // eax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILambda> *ptr; // rbx
  Microsoft::WRL::ComPtr<CExtensionListContextMenu> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v2 = (CExtensionListContextMenu *)operator new(0x18uLL, &std::nothrow);
  if ( v2 )
  {
    CExtensionListContextMenu::CExtensionListContextMenu(v2);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CExtensionListContextMenu>::Attach(&object, v4);
    *result = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILambda> *)object.ptr_;
      *result = object.ptr_;
      ptr->AddRef(ptr);
      v3 = 0;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID(v5, &GUID_ebde7087_3381_4027_905f_32b86bc48364);
      ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILambda> *)object.ptr_;
      if ( IsEqualGUID )
      {
        *result = object.ptr_;
        v3 = 0;
        ptr->AddRef(ptr);
      }
      else
      {
        v3 = -2147467262;
      }
    }
    if ( ptr )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewChangeListener>::Release(ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
