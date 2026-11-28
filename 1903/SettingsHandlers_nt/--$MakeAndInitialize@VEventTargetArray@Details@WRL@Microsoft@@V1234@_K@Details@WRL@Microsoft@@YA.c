/*
 * XREFs of ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x18000FCC8
 * Callers:
 *     ?add_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJPEAU?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x18000FAF0 (-add_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJPEAU-$ITypedEventHandler@PEAUIIn.c)
 *     ?AddInternal@?$EventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x1800B9FB8 (-AddInternal@-$EventSource@U-$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@W.c)
 * Callees:
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x18000FF80 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D85C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18001D868 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1800A968C (--_E-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64>(
        _QWORD *a1,
        unsigned __int64 *a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v6; // rcx
  void (*v7)(void); // rax
  unsigned __int64 v8; // rbp
  __int64 v9; // rax
  bool v10; // cf
  unsigned __int64 v11; // rax
  unsigned __int64 *v12; // rax
  _QWORD *v13; // rdi
  unsigned __int64 v14; // rax
  void *v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // edi

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( !v4 )
    return (unsigned int)-2147024882;
  v6 = Microsoft::WRL::Details::ModuleBase::module_;
  v4[3] = 1;
  *(_QWORD *)v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::`vftable';
  if ( v6 )
  {
    v7 = *(void (**)(void))(*(_QWORD *)v6 + 8LL);
    if ( (char *)v7 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount();
    else
      v7();
  }
  *((_QWORD *)v5 + 2) = 0LL;
  *((_QWORD *)v5 + 3) = 0LL;
  *((_QWORD *)v5 + 4) = 0LL;
  *(_QWORD *)v5 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
  v8 = *a2;
  v9 = 8 * v8;
  if ( !is_mul_ok(v8, 8uLL) )
    v9 = -1LL;
  v10 = __CFADD__(v9, 8LL);
  v11 = v9 + 8;
  if ( v10 )
    v11 = -1LL;
  v12 = (unsigned __int64 *)operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
  if ( v12 )
  {
    v13 = v12 + 1;
    *v12 = v8;
    `eh vector constructor iterator'(
      v12 + 1,
      8uLL,
      v8,
      (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,
      Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>);
  }
  else
  {
    v13 = 0LL;
  }
  *((_QWORD *)v5 + 2) = v13;
  v14 = 8 * v8;
  if ( !is_mul_ok(v8, 8uLL) )
    v14 = -1LL;
  v15 = operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
  v16 = *((_QWORD *)v5 + 2);
  *((_QWORD *)v5 + 4) = v15;
  if ( !v16 )
    goto LABEL_22;
  if ( !v15 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::`vector deleting destructor'();
LABEL_22:
    operator delete[](*((void **)v5 + 4));
    *((_QWORD *)v5 + 2) = 0LL;
    v17 = -2147024882;
    *((_QWORD *)v5 + 4) = 0LL;
    goto LABEL_16;
  }
  *((_QWORD *)v5 + 3) = v16;
  _InterlockedIncrement(v5 + 3);
  v17 = 0;
  *a1 = v5;
LABEL_16:
  if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)v5 + 24LL))(v5, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v17;
}
