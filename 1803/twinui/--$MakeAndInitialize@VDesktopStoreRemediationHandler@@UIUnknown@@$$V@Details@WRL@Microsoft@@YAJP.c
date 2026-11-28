/*
 * XREFs of ??$MakeAndInitialize@VDesktopStoreRemediationHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800168BC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VDesktopStoreRemediationHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180016850 (-CreateInstance@-$SimpleClassFactory@VDesktopStoreRemediationHandler@@$0A@@WRL@Microsoft@@UEAAJP.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppActivationFailedHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180016A10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppActivationFa.c)
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18004241C (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DesktopStoreRemediationHandler,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  void *v3; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v4; // rcx
  const GUID *v5; // rcx
  unsigned int v6; // edi

  *a1 = 0LL;
  v2 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>(v2);
    v4 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppActivationFailedHandler>::`vftable';
    if ( v4 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v4 + 8LL))(v4);
    *(_QWORD *)v3 = &DesktopStoreRemediationHandler::`vftable';
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v3;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 8LL))(v3);
      v6 = 0;
    }
    else if ( InlineIsEqualGUID(v5, &GUID_ba8e2d49_2e77_4442_bf1c_34c22bedf42e) )
    {
      *a1 = v3;
      v6 = 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 8LL))(v3);
    }
    else
    {
      v6 = -2147467262;
    }
    if ( v3 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppActivationFailedHandler>::Release(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
