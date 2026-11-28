/*
 * XREFs of ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x180146674
 * Callers:
 *     ?GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013F1E0 (-GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013380 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ?GetLangId@InputMethodUtil@@YAGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060588 (-GetLangId@InputMethodUtil@@YAGAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_GenericInputProcessor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180060E48 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_GenericInputProcessor@@@wil@@CAX_NW4.c)
 *     ?GetKlidLangId@InputMethodUtil@@YAGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180064D88 (-GetKlidLangId@InputMethodUtil@@YAGAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?IsIme@InputMethodUtil@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180064DEC (-IsIme@InputMethodUtil@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 *     ?ShouldFilterNonrelatedKeyboardLanguage@InputMethodUtil@@YA_NG@Z @ 0x180064E84 (-ShouldFilterNonrelatedKeyboardLanguage@InputMethodUtil@@YA_NG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x180146D08 (-_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 *     ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x180146EA0 (-_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1801FB67C (-GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInputMethodsData::EnumerateSupportedInputMethods(CInputMethodsData *a1, __int64 a2)
{
  int v3; // esi
  const char *v4; // r9
  CSupportedInputMethodsData *v5; // rbx
  __int64 v6; // rdi
  int i; // r14d
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  unsigned int v11; // r8d
  bool v12; // bl
  CInputMethodsData *v13; // rcx
  unsigned __int16 LangId; // bx
  __int16 KlidLangId; // r15
  __int64 result; // rax
  int v17[4]; // [rsp+30h] [rbp-808h] BYREF
  _BYTE *v18; // [rsp+40h] [rbp-7F8h]
  void *v19[5]; // [rsp+48h] [rbp-7F0h] BYREF
  _BYTE v20[888]; // [rsp+70h] [rbp-7C8h] BYREF
  _WORD Src[532]; // [rsp+3E8h] [rbp-450h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+838h] [rbp+0h]

  try
  {
    v3 = CInputMethodsData::_EnsureSupportedInputMethodsData(a1);
    if ( v3 >= 0 )
    {
      v5 = *(&xmmword_180369A20 + 1);
      v6 = (__int64)(*((_QWORD *)*(&xmmword_180369A20 + 1) + 68) - *((_QWORD *)*(&xmmword_180369A20 + 1) + 67)) >> 5;
      v3 = 0;
      for ( i = 0; i < (int)v6; ++i )
      {
        memset_0(v20, 0, 0x794uLL);
        if ( (int)CSupportedInputMethodsData::GetAt(v5, i, (struct EXTENDED_INPUTMETHODDATATYPE *)v20) >= 0 )
        {
          wil::Feature<__WilFeatureTraits_Feature_GenericInputProcessor>::ReportUsageToService(v8, 3u, v9);
          std::wstring::wstring(v19, Src);
          v12 = !InputMethodUtil::IsIme((const WCHAR *)v19, v10, v11);
          std::wstring::~wstring(v19);
          if ( !v12
            || (std::wstring::wstring(v19, Src),
                LangId = InputMethodUtil::GetLangId((const wchar_t *)v19),
                std::wstring::~wstring(v19),
                std::wstring::wstring(v19, Src),
                KlidLangId = InputMethodUtil::GetKlidLangId((__int64)v19),
                std::wstring::~wstring(v19),
                !InputMethodUtil::ShouldFilterNonrelatedKeyboardLanguage((InputMethodUtil *)LangId))
            || LangId == KlidLangId )
          {
            CInputMethodsData::_GetTileText(v13, (struct EXTENDED_INPUTMETHODDATATYPE *)v20, 0);
            v17[0] = 2;
            v18 = v20;
            (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, v17);
          }
        }
        v5 = *(&xmmword_180369A20 + 1);
      }
    }
    result = (unsigned int)v3;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9D,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\inputmethodsdata.cpp",
                           v4);
  }
  return result;
}
