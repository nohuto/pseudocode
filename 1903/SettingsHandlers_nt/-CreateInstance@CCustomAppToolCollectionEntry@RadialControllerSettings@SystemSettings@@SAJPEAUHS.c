/*
 * XREFs of ?CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@HAEBURadialControllerTool@Input@Data@Windows@@PEAPEAV123@@Z @ 0x1801D8BB4
 * Callers:
 *     ?GetSettingsCollection@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x1801C4BB0 (-GetSettingsCollection@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E830 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800B1304 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180124DD0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??$Make@VCCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801D8754 (--$Make@VCCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@.c)
 *     ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801D92E0 (-GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURa.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::CreateInstance(
        HSTRING a1,
        int a2,
        const struct Windows::Data::Input::RadialControllerTool *a3,
        struct SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry **a4)
{
  const char *v7; // r9
  __int64 result; // rax
  int ToolSummary; // eax
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  struct SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *v13; // rax
  __int64 v14; // [rsp+20h] [rbp-68h] BYREF
  HSTRING v15[2]; // [rsp+28h] [rbp-60h] BYREF
  void *v16[4]; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v15[1] = (HSTRING)-2LL;
  v15[0] = a1;
  *a4 = 0LL;
  try
  {
    Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry,>((__int64)&v14);
    if ( v14 )
    {
      v16[3] = (void *)7;
      v16[2] = 0LL;
      LOWORD(v16[0]) = 0;
      ToolSummary = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetToolSummary(
                      (char *)a3 + 72,
                      v16);
      if ( ToolSummary < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          55LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolco"
                   "llectionentry.cpp",
          (const char *)(unsigned int)ToolSummary);
      v10 = v14;
      if ( (void **)(v14 + 288) != v16 )
      {
        std::wstring::assign((_QWORD *)(v14 + 288), v16, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        v10 = v14;
      }
      v11 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(v10 + 248), v15);
      v12 = v11;
      if ( v11 >= 0 )
      {
        *(_DWORD *)(v14 + 320) = a2;
        v13 = (struct SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *)v14;
        if ( (const struct Windows::Data::Input::RadialControllerTool *)(v14 + 256) != (const struct Windows::Data::Input::RadialControllerTool *)((char *)a3 + 40) )
        {
          std::wstring::assign((_QWORD *)(v14 + 256), (_QWORD *)a3 + 5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          v13 = (struct SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *)v14;
        }
        v14 = 0LL;
        *a4 = v13;
        std::wstring::_Tidy(v16, 1, 0LL);
        Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v14);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          58LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolco"
                   "llectionentry.cpp",
          (const char *)(unsigned int)v11);
        std::wstring::_Tidy(v16, 1, 0LL);
        Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v14);
        result = v12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        52LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
        (const char *)0x8007000ELL);
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v14);
      result = 2147942414LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x41,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroll"
                                    "ercustomapptoolcollectionentry.cpp",
                           v7);
  }
  return result;
}
