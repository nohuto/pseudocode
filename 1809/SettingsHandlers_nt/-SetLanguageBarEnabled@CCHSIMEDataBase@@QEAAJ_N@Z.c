/*
 * XREFs of ?SetLanguageBarEnabled@CCHSIMEDataBase@@QEAAJ_N@Z @ 0x180167584
 * Callers:
 *     ?SetValue@CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C400 (-SetValue@CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?RestoreDefault@CCHSIMEDataBase@@UEAAJXZ @ 0x180165C70 (-RestoreDefault@CCHSIMEDataBase@@UEAAJXZ.c)
 * Callees:
 *     ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x180051AA8 (-IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_XAMLLanguageBar@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180052198 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_XAMLLanguageBar@@@wil@@CAX_NW4Report.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCHSIMEDataBase::SetLanguageBarEnabled(
        CCHSIMEDataBase *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned __int8 v4; // bl
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int ShowFloatingStatus; // edi
  __int64 v9; // rdx
  int v11; // ebx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  int pvParam; // [rsp+30h] [rbp+10h] BYREF
  int v15; // [rsp+40h] [rbp+20h] BYREF

  v4 = (unsigned __int8)a2;
  if ( Tsf3OverrideUtil::IsTsf3OverrideEnabled(*((Tsf3OverrideUtil **)this + 1), a2, a3) )
  {
    LOBYTE(v5) = 3;
    wil::Feature<__WilFeatureTraits_Feature_XAMLLanguageBar>::ReportUsageToService(v6, v5, v7);
    pvParam = 0;
    SystemParametersInfoW(0x1050u, 0, &pvParam, 0);
    if ( v4 != (pvParam != 0) )
    {
      *((_BYTE *)this + 44) = v4;
      pvParam = v4;
      SystemParametersInfoW(0x1051u, 0, (PVOID)v4, 1u);
      v15 = 0;
      ShowFloatingStatus = TF_GetShowFloatingStatus(&v15);
      if ( ShowFloatingStatus < 0 )
      {
        v9 = 2062LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v9,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
          (const char *)(unsigned int)ShowFloatingStatus);
        return (unsigned int)ShowFloatingStatus;
      }
      if ( (v15 & 0x100) == 0 )
      {
        v15 = 256;
        v11 = TF_SetShowFloatingStatus(256LL, 1LL);
        if ( v11 < 0 )
        {
          v12 = 2067LL;
LABEL_9:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v12,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
            (const char *)(unsigned int)v11);
          return (unsigned int)v11;
        }
      }
    }
  }
  else
  {
    pvParam = 0;
    SystemParametersInfoW(0x1050u, 0, &pvParam, 0);
    if ( v4 != (pvParam != 0) )
    {
      *((_BYTE *)this + 44) = v4;
      pvParam = v4;
      SystemParametersInfoW(0x1051u, 0, (PVOID)v4, 1u);
      v15 = 0;
      ShowFloatingStatus = TF_GetShowFloatingStatus(&v15);
      if ( ShowFloatingStatus < 0 )
      {
        v9 = 2085LL;
        goto LABEL_5;
      }
      if ( (v15 & 0x100) == 0 )
      {
        v15 = 256;
        v11 = TF_SetShowFloatingStatus(256LL, 1LL);
        if ( v11 < 0 )
        {
          v12 = 2090LL;
          goto LABEL_9;
        }
      }
    }
  }
  return 0LL;
}
