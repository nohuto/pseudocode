/*
 * XREFs of ??$MakeAndInitialize@VStoreFrontHelper@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180038C94
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VStoreFrontHelper@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180038C20 (-CreateInstance@-$SimpleClassFactory@VStoreFrontHelper@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@@WRL@Microsoft@@QEAA@XZ @ 0x18005E7BC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<StoreFrontHelper,IUnknown,>(IUnknown **result)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite> *v2; // rax
  CAutoHandle<HBITMAP__ *> *v3; // rbx
  unsigned int v4; // edi

  *result = 0LL;
  v2 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite> *)operator new(0x78uLL, &std::nothrow);
  v3 = (CAutoHandle<HBITMAP__ *> *)v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite>(v2);
    v3->_obj = (HBITMAP__ *)TouchpadGestureComponent::`vftable';
    v3[3]._obj = (HBITMAP__ *)StoreFrontHelper::`vftable'{for `IImmersiveShellComponent'};
    v3[4]._obj = (HBITMAP__ *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
    Microsoft::WRL::WeakRef::WeakRef(v3 + 13);
    Microsoft::WRL::WeakRef::WeakRef(v3 + 14);
    v4 = (*(__int64 (__fastcall **)(CAutoHandle<HBITMAP__ *> *, GUID *, IUnknown **))v3->_obj)(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           result);
    (*((void (__fastcall **)(CAutoHandle<HBITMAP__ *> *))v3->_obj + 2))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
