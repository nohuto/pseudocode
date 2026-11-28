/*
 * XREFs of ?GetInstalledLanguageFeatures@CLanguageFeaturesOnDemandSingleton@@AEAAXPEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@00@Z @ 0x1800514B0
 * Callers:
 *     ?GetInstalledLanguageFeatures@CLanguageFeaturesOnDemandSingleton@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEA_N11@Z @ 0x1800515A8 (-GetInstalledLanguageFeatures@CLanguageFeaturesOnDemandSingleton@@QEAAXAEBV-$basic_string@GU-$ch.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEAA@XZ @ 0x1801615D0 (--0-$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEAA@XZ.c)
 *     ?InstalledLanguageFeatures@?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@XZ @ 0x180163E14 (-InstalledLanguageFeatures@-$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEBA-AV-$ve.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x180168688 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 *     ?push_back@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBVCbsLanguageFeature@@@Z @ 0x180169424 (-push_back@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBV.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLanguageFeaturesOnDemandSingleton::GetInstalledLanguageFeatures(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 result; // rax
  const char *v12; // r9
  _QWORD v13[6]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  v15 = a1;
  try
  {
    v7 = BaseCbsLanguageSession<CBSWrappersTelemetryProvider>::BaseCbsLanguageSession<CBSWrappersTelemetryProvider>(&v15);
    BaseCbsLanguageSession<CBSWrappersTelemetryProvider>::InstalledLanguageFeatures(v7, v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v10 = v13[0];
    v8 = v13[1];
    while ( 1 )
    {
      if ( v10 == v8 )
        return std::vector<CbsLanguageFeature>::_Tidy(v13);
      if ( *(_DWORD *)(v10 + 40) == 4 )
      {
        std::vector<CbsLanguageFeature>::push_back(a3, v10);
      }
      else
      {
        if ( *(_DWORD *)(v10 + 40) == 8 )
        {
          v9 = a2;
        }
        else
        {
          if ( *(_DWORD *)(v10 + 40) != 16 )
            goto LABEL_10;
          v9 = a4;
        }
        std::vector<CbsLanguageFeature>::push_back(v9, v10);
      }
LABEL_10:
      v10 += 48LL;
    }
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x107,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagefeaturesondemandsingleton.cpp",
             v12);
  }
  return result;
}
