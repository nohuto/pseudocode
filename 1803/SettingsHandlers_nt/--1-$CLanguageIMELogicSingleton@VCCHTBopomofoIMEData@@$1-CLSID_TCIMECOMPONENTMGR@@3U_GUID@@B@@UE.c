/*
 * XREFs of ??1?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@UEAA@XZ @ 0x180014DF4
 * Callers:
 *     _dynamic_atexit_destructor_for__g_CHTBopomofoIMELogicSingleton__ @ 0x180087AF0 (_dynamic_atexit_destructor_for__g_CHTBopomofoIMELogicSingleton__.c)
 *     ??_G?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@UEAAPEAXI@Z @ 0x180154960 (--_G-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1-CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_GCCHTBopomofoIMEData@@QEAAPEAXI@Z @ 0x180154CA0 (--_GCCHTBopomofoIMEData@@QEAAPEAXI@Z.c)
 */

int __fastcall CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::~CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>(
        _QWORD *a1,
        unsigned int a2)
{
  CCHTBopomofoIMEData *v3; // rcx
  __int64 *v4; // rdi

  *a1 = &CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::`vftable';
  v3 = (CCHTBopomofoIMEData *)a1[22];
  a1[22] = 0LL;
  if ( v3 )
    CCHTBopomofoIMEData::`scalar deleting destructor'(v3, a2);
  v4 = (__int64 *)a1[21];
  a1[21] = 0LL;
  if ( v4 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4 + 3);
    operator delete(v4);
  }
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)a1);
}
