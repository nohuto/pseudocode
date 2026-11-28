/*
 * XREFs of ?RuntimeClassInitialize@CFileExtensionVector@@QEAAJW4EXTENSIONFORMATOPTIONS@@III@Z @ 0x1803BCAC8
 * Callers:
 *     ??$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microsoft@@YAJPEAPEAVCFileExtensionVector@@$$QEAW4EXTENSIONFORMATOPTIONS@@$$QEAH22@Z @ 0x1803B7C70 (--$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microso.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180092034 (-InternalRelease@-$ComPtr@V-$AgileVector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@QEAA@AEBVCCaseInsensitiveStringEqualityPredicate@@Upermission@01234@@Z @ 0x1803B848C (--0-$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLifetimeTraits@PE.c)
 */

__int64 __fastcall CFileExtensionVector::RuntimeClassInitialize(__int64 a1, int a2, int a3, int a4, int a5)
{
  __int64 *v5; // rsi
  unsigned int v10; // ebx
  void *v11; // rax
  __int64 v12; // rax

  v5 = (__int64 *)(a1 + 56);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>::InternalRelease((__int64 *)(a1 + 56));
  v10 = 0;
  *v5 = 0LL;
  v11 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11
    && (v12 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>((__int64)v11)) != 0 )
  {
    *v5 = v12;
    *(_DWORD *)(a1 + 96) = a5;
    *(_DWORD *)(a1 + 100) = a2;
    *(_DWORD *)(a1 + 88) = a3;
    *(_DWORD *)(a1 + 92) = a4;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
