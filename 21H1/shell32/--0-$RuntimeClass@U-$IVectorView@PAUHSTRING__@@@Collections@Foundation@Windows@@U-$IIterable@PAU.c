/*
 * XREFs of ??0?$RuntimeClass@U?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PAUHSTRING__@@@234@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ @ 0x69B99E5C
 * Callers:
 *     ??0?$SimpleVectorView@PAUHSTRING__@@V?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@QAE@PAV?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@1234@Upermission@01234@@Z @ 0x69B99F0F (--0-$SimpleVectorView@PAUHSTRING__@@V-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRI.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0FtmBase@WRL@Microsoft@@QAE@XZ @ 0x69905AD0 (--0FtmBase@WRL@Microsoft@@QAE@XZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::RuntimeClass<Windows::Foundation::Collections::IVectorView<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>(
        _DWORD *this)
{
  void *v2; // ecx

  *this = &Windows::Foundation::Collections::IVectorView<HSTRING__ *>::`vftable';
  this[2] = &Windows::Foundation::Collections::IIterable<HSTRING__ *>::`vftable';
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(this + 3));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[8] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::`vftable'{for `Windows::Foundation::Collections::IVectorView<HSTRING__ *>'};
  this[1] = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>'};
  this[2] = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::`vftable'{for `Windows::Foundation::Collections::IIterable<HSTRING__ *>'};
  this[3] = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
