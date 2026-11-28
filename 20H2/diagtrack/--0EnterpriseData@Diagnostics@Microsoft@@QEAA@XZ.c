/*
 * XREFs of ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B11D0
 * Callers:
 *     ??$make_unique@VEnterpriseData@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEnterpriseData@Diagnostics@Microsoft@@U?$default_delete@VEnterpriseData@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180177DF8 (--$make_unique@VEnterpriseData@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEnterprise.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800E4530 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180159384 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcDpswEudb@@@details@wil@@QEAA_NXZ @ 0x180171280 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcDpswEudb@@@details@w.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x1801A0628 (-CreateRegistryConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     ?PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B2CE8 (-PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z @ 0x1801B2DCC (-PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z.c)
 *     ?PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B31B8 (-PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PopulateProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B3770 (-PopulateProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B37AC (-PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=16
Microsoft::Diagnostics::EnterpriseData *__fastcall Microsoft::Diagnostics::EnterpriseData::EnterpriseData(
        Microsoft::Diagnostics::EnterpriseData *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __m128i v9; // [rsp+48h] [rbp-39h] BYREF
  __m128i v10; // [rsp+58h] [rbp-29h] BYREF
  __m128i v11; // [rsp+68h] [rbp-19h] BYREF
  __m128i v12; // [rsp+78h] [rbp-9h] BYREF
  char *v13[4]; // [rsp+88h] [rbp+7h] BYREF
  char *v14[4]; // [rsp+A8h] [rbp+27h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::EnterpriseData::`vftable';
  v9 = *(__m128i *)&off_1802DBDA8;
  v10 = *(__m128i *)&off_1802DBD88;
  std::wstring::wstring(v13, word_1802EF930, a3, a4);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(
    (__int64)this + 8,
    (__int64)v13,
    &v10,
    &v9,
    1);
  std::wstring::_Tidy_deallocate(v13);
  v11 = *(__m128i *)&off_1802DBDA8;
  v12 = *(__m128i *)&off_1802DBD98;
  std::wstring::wstring(v14, word_1802EF930, v5, v6);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(
    (__int64)this + 320,
    (__int64)v14,
    &v12,
    &v11,
    1);
  std::wstring::_Tidy_deallocate(v14);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 632));
  `eh vector constructor iterator'((char *)this + 712, 32LL, 2LL, (void (*)(void *))std::wstring::wstring);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 776));
  *((_BYTE *)this + 856) = 0;
  *((_DWORD *)this + 215) = 0;
  *((_WORD *)this + 432) = 0;
  *((_QWORD *)this + 109) = 0LL;
  *((_DWORD *)this + 220) = 25;
  *((_QWORD *)this + 111) = 0LL;
  `eh vector constructor iterator'((char *)this + 896, 32LL, 3LL, (void (*)(void *))std::wstring::wstring);
  *((_QWORD *)this + 126) = 0LL;
  *((_QWORD *)this + 127) = 7LL;
  *((_WORD *)this + 496) = 0;
  *((_BYTE *)this + 1024) = 0;
  *((_QWORD *)this + 129) = 0LL;
  *((_QWORD *)this + 130) = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcDpswEudb>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcDpswEudb>::GetImpl'::`2'::impl) )
  {
    Microsoft::Diagnostics::EnterpriseData::PopulateProcessorModeAllowed(this);
    Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceJoined(this);
    if ( *((_BYTE *)this + 856) && *((_BYTE *)this + 864) )
      Microsoft::Diagnostics::EnterpriseData::PopulateFromSettings(this);
  }
  else
  {
    Microsoft::Diagnostics::EnterpriseData::PopulateProcessorModeAllowed(this);
    Microsoft::Diagnostics::EnterpriseData::PopulateProgramFlags(this);
  }
  LOBYTE(v7) = 0;
  Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceToken(this, v7);
  return this;
}
