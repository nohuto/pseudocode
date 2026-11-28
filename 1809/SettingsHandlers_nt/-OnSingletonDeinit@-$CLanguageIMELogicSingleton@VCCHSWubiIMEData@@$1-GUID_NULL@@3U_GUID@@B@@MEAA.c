/*
 * XREFs of ?OnSingletonDeinit@?$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1?GUID_NULL@@3U_GUID@@B@@MEAAXXZ @ 0x1801657A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CLanguageIMELogicSingleton<CCHSWubiIMEData,&_GUID const GUID_NULL>::OnSingletonDeinit(__int64 a1)
{
  __int64 *v1; // rdi
  void (__fastcall ***v3)(_QWORD, __int64); // rcx

  v1 = *(__int64 **)(a1 + 168);
  *(_QWORD *)(a1 + 168) = 0LL;
  if ( v1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1 + 3);
    operator delete(v1);
  }
  v3 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 176);
  *(_QWORD *)(a1 + 176) = 0LL;
  if ( v3 )
    (**v3)(v3, 1LL);
}
