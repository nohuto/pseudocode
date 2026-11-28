/*
 * XREFs of ?OnSingletonDeinit@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@MEAAXXZ @ 0x180156330
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_GCCHTBopomofoIMEData@@QEAAPEAXI@Z @ 0x180154CA0 (--_GCCHTBopomofoIMEData@@QEAAPEAXI@Z.c)
 */

void __fastcall CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::OnSingletonDeinit(
        __int64 a1)
{
  __int64 *v1; // rdi
  CCHTBopomofoIMEData *v3; // rcx

  v1 = *(__int64 **)(a1 + 168);
  *(_QWORD *)(a1 + 168) = 0LL;
  if ( v1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1 + 3);
    operator delete(v1);
  }
  v3 = *(CCHTBopomofoIMEData **)(a1 + 176);
  *(_QWORD *)(a1 + 176) = 0LL;
  if ( v3 )
    CCHTBopomofoIMEData::`scalar deleting destructor'(v3);
}
