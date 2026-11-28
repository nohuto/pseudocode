/*
 * XREFs of ?PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B31B8
 * Callers:
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B11D0 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801B2930 (-NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333@Z @ 0x180006D64 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPE.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180026E44 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180032A00 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18004402C (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x1800DD884 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800E0A9C (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800E0A9C.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EB500 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x180192450 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_180192450.c)
 *     _lambda_a1540f628a6e795d9ba949213a02ec4c_::operator() @ 0x1801B1974 (_lambda_a1540f628a6e795d9ba949213a02ec4c_--operator().c)
 *     ?PersistSettingsToRegistry@EnterpriseData@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B2AF4 (-PersistSettingsToRegistry@EnterpriseData@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::EnterpriseData::PopulateFromSettings(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  int Setting; // r13d
  int v3; // r14d
  int v4; // r12d
  unsigned __int8 v5; // al
  int v6; // r15d
  __int64 v7; // rcx
  char *v8; // rax
  char **v9; // rax
  __int64 v10; // rcx
  char *v11; // rax
  char **v12; // rax
  __int64 v13; // rcx
  char *v14; // rax
  char **v15; // rax
  int Qword; // eax
  int v17; // eax
  _WORD *v18; // rcx
  _WORD *v19; // rcx
  _WORD *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // [rsp+48h] [rbp-C0h] BYREF
  int v25; // [rsp+4Ch] [rbp-BCh] BYREF
  int v26; // [rsp+50h] [rbp-B8h] BYREF
  int v27; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v28; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+70h] [rbp-98h] BYREF
  std::_Mutex_base *v32; // [rsp+78h] [rbp-90h]
  _QWORD v33[2]; // [rsp+80h] [rbp-88h] BYREF
  char v34; // [rsp+90h] [rbp-78h]
  __int128 v35; // [rsp+98h] [rbp-70h]
  __int128 v36; // [rsp+A8h] [rbp-60h]
  __int128 v37; // [rsp+B8h] [rbp-50h]
  __int128 v38; // [rsp+C8h] [rbp-40h]
  __int128 v39; // [rsp+D8h] [rbp-30h]
  __int128 v40; // [rsp+E8h] [rbp-20h]
  __int128 v41; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v42; // [rsp+108h] [rbp+0h] BYREF
  __int128 v43; // [rsp+118h] [rbp+10h] BYREF
  __int128 v44; // [rsp+128h] [rbp+20h] BYREF
  __int128 v45; // [rsp+138h] [rbp+30h] BYREF
  __int128 v46; // [rsp+148h] [rbp+40h] BYREF
  __int128 v47; // [rsp+158h] [rbp+50h] BYREF
  __int128 v48; // [rsp+168h] [rbp+60h] BYREF
  __int128 v49; // [rsp+178h] [rbp+70h] BYREF
  __int128 v50; // [rsp+188h] [rbp+80h] BYREF
  int v51[4]; // [rsp+198h] [rbp+90h] BYREF
  int v52[4]; // [rsp+1A8h] [rbp+A0h] BYREF
  __m128i v53; // [rsp+1B8h] [rbp+B0h] BYREF
  __m128i v54; // [rsp+1C8h] [rbp+C0h] BYREF
  __int128 v55; // [rsp+1D8h] [rbp+D0h] BYREF
  char *v56[2]; // [rsp+1E8h] [rbp+E0h] BYREF
  __m128i v57; // [rsp+1F8h] [rbp+F0h]
  char *v58[2]; // [rsp+208h] [rbp+100h] BYREF
  __m128i v59; // [rsp+218h] [rbp+110h]
  char *v60[2]; // [rsp+228h] [rbp+120h] BYREF
  __m128i si128; // [rsp+238h] [rbp+130h]
  wil::details::in1diag3 *retaddr; // [rsp+280h] [rbp+178h]

  v29 = *((_QWORD *)this + 111);
  v55 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_utcIsDpswSetting;
  Setting = (unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_1803859B8, &v55);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v60[0]) = 0;
  v41 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_utcWindowsDiagServerUrl;
  v3 = (unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_1803859B8, &v41, (char *)v60);
  v59 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v58[0]) = 0;
  v42 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_utcWindowsFunServerUrl;
  v4 = (unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_1803859B8, &v42, (char *)v58);
  v57 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v56[0]) = 0;
  v43 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_watsonServerName;
  v5 = Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_1803859B8, &v43, (char *)v56);
  v6 = v5;
  if ( (_BYTE)Setting && (_BYTE)v3 && v5 )
  {
    v32 = (Microsoft::Diagnostics::EnterpriseData *)((char *)this + 776);
    std::_Mutex_base::lock((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 776));
    LOBYTE(v24) = 0;
    v33[0] = &v24;
    v33[1] = this;
    v34 = 1;
    if ( *((_QWORD *)this + 111) != v29 )
      _InterlockedExchange64((volatile __int64 *)this + 111, v29);
    v7 = *((_QWORD *)this + 114);
    v8 = (char *)this + 896;
    if ( *((_QWORD *)this + 115) >= 8uLL )
      v8 = (char *)*((_QWORD *)this + 112);
    *(_QWORD *)&v35 = v8;
    *((_QWORD *)&v35 + 1) = v7;
    v44 = v35;
    v9 = v60;
    if ( si128.m128i_i64[1] >= 8uLL )
      v9 = (char **)v60[0];
    *(_QWORD *)&v36 = v9;
    *((_QWORD *)&v36 + 1) = si128.m128i_i64[0];
    v45 = v36;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v45, (__int64 *)&v44) )
      std::wstring::operator=((__int64)this + 896, (__int64)v60);
    if ( (_BYTE)v4 )
    {
      v10 = *((_QWORD *)this + 122);
      v11 = (char *)this + 960;
      if ( *((_QWORD *)this + 123) >= 8uLL )
        v11 = (char *)*((_QWORD *)this + 120);
      *(_QWORD *)&v37 = v11;
      *((_QWORD *)&v37 + 1) = v10;
      v46 = v37;
      v12 = v58;
      if ( v59.m128i_i64[1] >= 8uLL )
        v12 = (char **)v58[0];
      *(_QWORD *)&v38 = v12;
      *((_QWORD *)&v38 + 1) = v59.m128i_i64[0];
      v47 = v38;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v47, (__int64 *)&v46) )
        std::wstring::operator=((__int64)this + 960, (__int64)v58);
    }
    else
    {
      std::wstring::assign<std::wstring_view,void>(
        (void **)this + 120,
        (__m128i *)&Microsoft::Diagnostics::EnterpriseData::k_DefaultV20EndpointUrl);
    }
    v13 = *((_QWORD *)this + 126);
    v14 = (char *)this + 992;
    if ( *((_QWORD *)this + 127) >= 8uLL )
      v14 = (char *)*((_QWORD *)this + 124);
    *(_QWORD *)&v39 = v14;
    *((_QWORD *)&v39 + 1) = v13;
    v48 = v39;
    v15 = v56;
    if ( v57.m128i_i64[1] >= 8uLL )
      v15 = (char **)v56[0];
    *(_QWORD *)&v40 = v15;
    *((_QWORD *)&v40 + 1) = v57.m128i_i64[0];
    v49 = v40;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v49, (__int64 *)&v48) )
      std::wstring::operator=((__int64)this + 992, (__int64)v56);
    if ( !*((_QWORD *)this + 109) )
    {
      v50 = *(_OWORD *)&off_1802DBD68;
      if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v50) )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        *(_OWORD *)v51 = *(_OWORD *)&off_1802DBD08;
        *(_OWORD *)v52 = *(_OWORD *)&off_1802DBD38;
        Microsoft::Diagnostics::Utils::Registry::SetQword(
          HKEY_LOCAL_MACHINE,
          (__m128i *)v52,
          (__m128i *)v51,
          *(_QWORD *)&SystemTimeAsFileTime,
          0);
      }
      v31 = 0LL;
      v53 = *(__m128i *)&off_1802DBD08;
      v54 = *(__m128i *)&off_1802DBD38;
      Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v54, &v53, &v31);
      if ( Qword >= 0 )
      {
        if ( v31 )
          _InterlockedExchange64((volatile __int64 *)this + 109, v31);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x28C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
          (const char *)(unsigned int)Qword);
      }
    }
    *((_BYTE *)this + 865) = 1;
    LOBYTE(v24) = 1;
    v17 = Microsoft::Diagnostics::EnterpriseData::PersistSettingsToRegistry(this);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x297,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
        (const char *)(unsigned int)v17);
    v34 = 0;
    lambda_a1540f628a6e795d9ba949213a02ec4c_::operator()(v33);
    std::_Mutex_base::unlock(v32);
  }
  else
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 776));
    *((_BYTE *)this + 865) = 0;
    _InterlockedExchange64((volatile __int64 *)this + 109, 0LL);
    _InterlockedExchange64((volatile __int64 *)this + 111, 1LL);
    v18 = (_WORD *)((char *)this + 896);
    if ( *((_QWORD *)this + 115) >= 8uLL )
      v18 = (_WORD *)*((_QWORD *)this + 112);
    *((_QWORD *)this + 114) = 0LL;
    *v18 = 0;
    v19 = (_WORD *)((char *)this + 960);
    if ( *((_QWORD *)this + 123) >= 8uLL )
      v19 = (_WORD *)*((_QWORD *)this + 120);
    *((_QWORD *)this + 122) = 0LL;
    *v19 = 0;
    v20 = (_WORD *)((char *)this + 992);
    if ( *((_QWORD *)this + 127) >= 8uLL )
      v20 = (_WORD *)*((_QWORD *)this + 124);
    *((_QWORD *)this + 126) = 0LL;
    *v20 = 0;
    std::_Mutex_base::unlock((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 776));
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 33554944LL) )
    {
      v25 = v6;
      v26 = v4;
      v27 = v3;
      LODWORD(v28) = Setting;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v21,
        byte_180326F80,
        v22,
        v23,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v25);
    }
  }
  std::wstring::_Tidy_deallocate(v56);
  std::wstring::_Tidy_deallocate(v58);
  std::wstring::_Tidy_deallocate(v60);
}
