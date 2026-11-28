/*
 * XREFs of ??$MakeAndInitialize@VCActivationErrorPopupCommand@@UIPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUIPopupCommand@@AEAI$$QEAPEAUIPopupCommandHandler@@@Z @ 0x180120214
 * Callers:
 *     ?_CreateCommand@CActivationErrorPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x180127E48 (-_CreateCommand@CActivationErrorPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@@WRL@Microsoft@@QEAA@XZ @ 0x18012068C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@@WRL@Microsoft@@QEAA@X.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CActivationErrorPopupCommand,IPopupCommand,unsigned int &,IPopupCommandHandler *>(
        IPopupCommand **result,
        unsigned int *<args_0>,
        CRefCountedObject<CAutoHandle<HBITMAP__ *> > **<args_1>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand> *v6; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand> *v7; // rbx
  unsigned int v8; // edi
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *v9; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>_vtbl *v10; // rcx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v12; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand> *)operator new(
                                                                                             0x20uLL,
                                                                                             &std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>(v6);
    v7->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>_vtbl *)CActivationErrorPopupCommand::`vftable';
    v7[1].__vftable = 0LL;
    *(_DWORD *)&v7[1].gap8 = 0;
    v9 = *<args_1>;
    *(_DWORD *)&v7[1].gap8 = *<args_0>;
    if ( (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)v7[1].__vftable != v9 )
    {
      v12.ptr_ = v9;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v12);
      v10 = v7[1].__vftable;
      v7[1].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>_vtbl *)v9;
      if ( v10 )
        (*((void (__fastcall **)(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>_vtbl *))v10->QueryInterface
         + 2))(v10);
    }
    v8 = v7->QueryInterface(v7, &GUID_4452ce09_0488_4ca7_a896_c4f140907549, (void **)result);
    v7->Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
