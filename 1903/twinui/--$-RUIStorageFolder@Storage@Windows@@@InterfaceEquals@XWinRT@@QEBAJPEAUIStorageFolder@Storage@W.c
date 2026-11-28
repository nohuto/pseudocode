/*
 * XREFs of ??$?RUIStorageFolder@Storage@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIStorageFolder@Storage@Windows@@0PEA_N@Z @ 0x1801B5468
 * Callers:
 *     ?IndexOfInternal@?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@AEAAJPEAPEAUIContactDisplayInformation@2Contacts@ApplicationModel@5@IPEAU62785@PEAIPEAE@Z @ 0x1801B757C (-IndexOfInternal@-$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Wind.c)
 *     ?IndexOfInternal@?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@IPEAUIContactActionControl@2Contacts@ApplicationModel@5@PEAIPEAE@Z @ 0x1801D8450 (-IndexOfInternal@-$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@.c)
 *     ?IndexOfInternal@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@IPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@PEAIPEAE@Z @ 0x1801E42A0 (-IndexOfInternal@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XWinRT::InterfaceEquals::operator()<Windows::Storage::IStorageFolder>(
        XWinRT::InterfaceEquals *this,
        Windows::Storage::IStorageFolder *a,
        Windows::Storage::IStorageFolder *b,
        bool *pfEquals)
{
  int v4; // edi
  Microsoft::WRL::ComPtr<IUnknown> spBIdent; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spAIdent; // [rsp+48h] [rbp+10h] BYREF

  spBIdent.ptr_ = (IUnknown *)this;
  v4 = 0;
  *pfEquals = 0;
  if ( a == b )
  {
    *pfEquals = 1;
  }
  else if ( a && b )
  {
    spAIdent.ptr_ = 0LL;
    spBIdent.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAIdent);
    v4 = a->QueryInterface(a, &GUID_00000000_0000_0000_c000_000000000046, (void **)&spAIdent);
    if ( v4 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBIdent);
      v4 = b->QueryInterface(b, &GUID_00000000_0000_0000_c000_000000000046, (void **)&spBIdent);
      if ( v4 >= 0 )
        *pfEquals = spAIdent.ptr_ == spBIdent.ptr_;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBIdent);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAIdent);
  }
  return (unsigned int)v4;
}
