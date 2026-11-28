/*
 * XREFs of ?SetCurrentIndex@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@IEAAJXZ @ 0x1800456CC
 * Callers:
 *     ?DoGetValueAsyncWork@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180041760 (-DoGetValueAsyncWork@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?SetCurrentIndex@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x180045488 (-SetCurrentIndex@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?GetDisplayResource@CDisplayLanguageLocalData@@QEAAJHPEAUDISPLAYRESOURCEDATATYPE@@@Z @ 0x180075150 (-GetDisplayResource@CDisplayLanguageLocalData@@QEAAJHPEAUDISPLAYRESOURCEDATATYPE@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$CTSmartObj@PEAVCDisplayLanguageLocalData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18010ECCC (-Release@-$CTSmartObj@PEAVCDisplayLanguageLocalData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_P.c)
 *     ?CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z @ 0x180228EF4 (-CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z.c)
 *     ?GetCurrentDisplayLanguage@CDisplayLanguageLocalData@@QEAAJPEAH@Z @ 0x180228F84 (-GetCurrentDisplayLanguage@CDisplayLanguageLocalData@@QEAAJPEAH@Z.c)
 *     ?GetPendingKey@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z @ 0x180229070 (-GetPendingKey@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting::SetCurrentIndex(
        const unsigned __int16 **this)
{
  int Instance; // eax
  unsigned int v3; // edi
  __int64 v4; // rdx
  bool v5; // al
  bool v7[8]; // [rsp+28h] [rbp-E0h] BYREF
  CDisplayLanguageLocalData *v8[3]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v9[512]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v10[192]; // [rsp+248h] [rbp+140h] BYREF
  _BYTE v11[512]; // [rsp+308h] [rbp+200h] BYREF
  _BYTE v12[192]; // [rsp+508h] [rbp+400h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5E0h] [rbp+4D8h]

  v8[1] = (CDisplayLanguageLocalData *)-2LL;
  *(_DWORD *)&v7[4] = 0;
  v8[0] = 0LL;
  Instance = CDisplayLanguageLocalData::CreateInstance(v8);
  v3 = Instance;
  if ( Instance >= 0 )
  {
    Instance = CDisplayLanguageLocalData::GetCurrentDisplayLanguage(v8[0], (int *)&v7[4]);
    v3 = Instance;
    if ( Instance >= 0 )
    {
      Instance = CDisplayLanguageLocalData::GetDisplayResource(
                   v8[0],
                   *(int *)&v7[4],
                   (struct DISPLAYRESOURCEDATATYPE *)v9);
      v3 = Instance;
      if ( Instance >= 0 )
      {
        Instance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     this + 42,
                     v10,
                     -1LL);
        v3 = Instance;
        if ( Instance >= 0 )
        {
          if ( (int)CDisplayLanguageLocalData::GetPendingKey(v8[0], (struct DISPLAYRESOURCEDATATYPE *)v11, v7) < 0
            || (v5 = v7[0], *((_BYTE *)this + 365) = v7[0], !v5)
            || (Instance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                             this + 42,
                             v12,
                             -1LL),
                v3 = Instance,
                Instance >= 0) )
          {
            v3 = SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting::SetCurrentIndex(
                   (SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting *)this,
                   this[42]);
            goto LABEL_15;
          }
          v4 = 1081LL;
        }
        else
        {
          v4 = 1071LL;
        }
      }
      else
      {
        v4 = 1070LL;
      }
    }
    else
    {
      v4 = 1067LL;
    }
  }
  else
  {
    v4 = 1066LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
    (const char *)(unsigned int)Instance,
    *(int *)v7);
LABEL_15:
  CTSmartObj<CDisplayLanguageLocalData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(v8);
  return v3;
}
