/*
 * XREFs of ??_GCCHTBopomofoIMEData@@QEAAPEAXI@Z @ 0x180163F8C
 * Callers:
 *     ??1?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@UEAA@XZ @ 0x18001841C (--1-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1-CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@UE.c)
 *     ?CreateInstance@CCHTBopomofoIMEData@@SAJPEAPEAV1@@Z @ 0x180164294 (-CreateInstance@CCHTBopomofoIMEData@@SAJPEAPEAV1@@Z.c)
 *     ?OnSingletonDeinit@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@MEAAXXZ @ 0x180165810 (-OnSingletonDeinit@-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1-CLSID_TCIMECOMPONENTMGR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

CCHTBopomofoIMEData *__fastcall CCHTBopomofoIMEData::`scalar deleting destructor'(CCHTBopomofoIMEData *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  *(_QWORD *)this = &CCHTIMEDataBase::`vftable';
  operator delete(this);
  return this;
}
