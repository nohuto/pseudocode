/*
 * XREFs of ?get_IsApplicable@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18002DDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002822C (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x18002980C (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2107_32863737@@@details@wil@@QEAA_NXZ @ 0x180037DE4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2107_32863737@@@details.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG@Z @ 0x18003D090 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char__ea_18003D090.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::get_IsApplicable(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this,
        unsigned __int8 *a2)
{
  __int64 v4; // rcx
  char v5; // al
  int v6; // ebx
  __int64 v7; // rcx
  int DeviceInfoForId; // eax
  unsigned int v9; // ebx
  int v11; // eax
  void *v12[2]; // [rsp+38h] [rbp-49h] BYREF
  __int64 v13; // [rsp+48h] [rbp-39h]
  __int64 v14; // [rsp+50h] [rbp-31h]
  __int16 v15; // [rsp+58h] [rbp-29h]
  __int64 v16; // [rsp+68h] [rbp-19h]
  __int64 v17; // [rsp+70h] [rbp-11h]
  _WORD v18[8]; // [rsp+78h] [rbp-9h] BYREF
  __int64 v19; // [rsp+88h] [rbp+7h]
  __int64 v20; // [rsp+90h] [rbp+Fh]
  __int16 v21; // [rsp+98h] [rbp+17h]
  __int64 v22; // [rsp+A8h] [rbp+27h]
  __int64 v23; // [rsp+B0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  *a2 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_2107_32863737>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_2107_32863737>::GetImpl'::`2'::impl) )
  {
    EnterCriticalSection(&stru_18039A330);
    v5 = HIBYTE(word_18039A328);
    v6 = (int)dword_18039A3A0;
    if ( (int)dword_18039A3A0 < 0 )
      v5 = 1;
    HIBYTE(word_18039A328) = v5;
    LeaveCriticalSection(&stru_18039A330);
    if ( v6 < 0 )
    {
      if ( v6 != -2147483638 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x9A6,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v6);
      return 0LL;
    }
    v14 = 7LL;
    v13 = 0LL;
    LOWORD(v12[0]) = 0;
    v17 = 7LL;
    v16 = 0LL;
    v15 = 0;
    v20 = 7LL;
    v19 = 0LL;
    v18[0] = 0;
    v23 = 7LL;
    v22 = 0LL;
    v21 = 0;
    DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                        v7,
                        (__int64)this + 216,
                        v12);
    v9 = DeviceInfoForId;
    if ( DeviceInfoForId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9A2,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)DeviceInfoForId);
LABEL_7:
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v12);
      return v9;
    }
  }
  else
  {
    v14 = 7LL;
    v13 = 0LL;
    LOWORD(v12[0]) = 0;
    v17 = 7LL;
    v16 = 0LL;
    v15 = 0;
    v20 = 7LL;
    v19 = 0LL;
    v18[0] = 0;
    v23 = 7LL;
    v22 = 0LL;
    v21 = 0;
    v11 = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(v4, (__int64)this + 216, v12);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9AB,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_7;
    }
  }
  *a2 = std::operator==<unsigned short>(v18, L"Serial");
  SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v12);
  return 0LL;
}
