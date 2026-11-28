/*
 * XREFs of ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x18016E234
 * Callers:
 *     ?GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18011DD20 (-GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_GenericInputProcessor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800485DC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_GenericInputProcessor@@@wil@@CAX_NW4.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x18016E810 (-_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 *     ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x18016E9B0 (-_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180229A94 (-GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInputMethodsData::EnumerateSupportedInputMethods(CInputMethodsData *a1, __int64 a2)
{
  int v3; // ebx
  const char *v4; // r9
  CSupportedInputMethodsData *v5; // r14
  __int64 v6; // rsi
  int i; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  CInputMethodsData *v11; // rcx
  __int64 result; // rax
  int v13[4]; // [rsp+30h] [rbp-7E8h] BYREF
  _BYTE *v14; // [rsp+40h] [rbp-7D8h]
  _BYTE v15[1952]; // [rsp+50h] [rbp-7C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+818h] [rbp+0h]

  try
  {
    v3 = CInputMethodsData::_EnsureSupportedInputMethodsData(a1);
    if ( v3 >= 0 )
    {
      v5 = *(&xmmword_1803E3DD0 + 1);
      v6 = (__int64)(*((_QWORD *)*(&xmmword_1803E3DD0 + 1) + 68) - *((_QWORD *)*(&xmmword_1803E3DD0 + 1) + 67)) >> 5;
      v3 = 0;
      for ( i = 0; i < (int)v6; ++i )
      {
        memset_0(v15, 0, 0x794uLL);
        if ( (int)CSupportedInputMethodsData::GetAt(v5, i, (struct EXTENDED_INPUTMETHODDATATYPE *)v15) >= 0 )
        {
          LOBYTE(v8) = 3;
          wil::Feature<__WilFeatureTraits_Feature_GenericInputProcessor>::ReportUsageToService(v9, v8, v10);
          CInputMethodsData::_GetTileText(v11, (struct EXTENDED_INPUTMETHODDATATYPE *)v15, 0);
          v13[0] = 2;
          v14 = v15;
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, v13);
        }
        v5 = *(&xmmword_1803E3DD0 + 1);
      }
    }
    result = (unsigned int)v3;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           157LL,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\inputmethodsdata.cpp",
                           v4);
  }
  return result;
}
