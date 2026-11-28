/*
 * XREFs of ?OnSingletonDeinit@?$CLanguageIMELogicSingleton@VCKoreanIMEData@@$1?CLSID_CImeSettingsKor@@3U_GUID@@B@@MEAAXXZ @ 0x180156460
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CLanguageIMELogicSingleton<CKoreanIMEData,&_GUID const CLSID_CImeSettingsKor>::OnSingletonDeinit(
        __int64 a1)
{
  __int64 *v1; // rdi
  void *v3; // rcx

  v1 = *(__int64 **)(a1 + 168);
  *(_QWORD *)(a1 + 168) = 0LL;
  if ( v1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1 + 3);
    operator delete(v1);
  }
  v3 = *(void **)(a1 + 176);
  *(_QWORD *)(a1 + 176) = 0LL;
  if ( v3 )
    operator delete(v3);
}
