/*
 * XREFs of ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D191C
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D0E68 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x18024B1F4 (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800D20D4 (-GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800DA5B0 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800DB390 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1800DC344 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800DC788 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800DC788.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1800DCF78 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18011C138 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeat::WriteCurrentStateToRegistry(Microsoft::Diagnostics::HeartBeat *this)
{
  _QWORD *v2; // rax
  int v3; // eax
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // [rsp+20h] [rbp-29h]
  int v8; // [rsp+20h] [rbp-29h]
  HKEY hKey[2]; // [rsp+30h] [rbp-19h] BYREF
  int v10[4]; // [rsp+40h] [rbp-9h] BYREF
  int v11[4]; // [rsp+50h] [rbp+7h] BYREF
  _QWORD v12[4]; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  Microsoft::Diagnostics::HeartBeat::GetRegKeyName(this, v12);
  hKey[0] = 0LL;
  v2 = v12;
  if ( v12[3] >= 8uLL )
    v2 = (_QWORD *)v12[0];
  *(_QWORD *)v11 = v2;
  *(_QWORD *)&v11[2] = v12[2];
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, v7, 0) >= 0 )
  {
    *(_OWORD *)v11 = *(_OWORD *)&off_1802CF0F0;
    Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], v11, *((_QWORD *)this + 18));
    *(_OWORD *)v11 = *(_OWORD *)&off_1802CF0E0;
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v11, *((unsigned int *)this + 34));
    v3 = *((_DWORD *)this + 12);
    if ( (v3 & 1) != 0 )
    {
      *(_OWORD *)v11 = *(_OWORD *)&off_1802CF2E0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v11, *((unsigned int *)this + 40));
      *(_OWORD *)v11 = *(_OWORD *)&off_1802CF300;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v11, *((unsigned int *)this + 41));
      *(_OWORD *)v11 = *(_OWORD *)&off_1802CF320;
      Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], v11, *((_QWORD *)this + 23));
      *(_OWORD *)v11 = *(_OWORD *)&off_1802CF2F0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v11, *((unsigned int *)this + 42));
      *(_OWORD *)v11 = *(_OWORD *)&off_1802CF310;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v11, *((unsigned int *)this + 43));
      *(_OWORD *)v11 = *(_OWORD *)&off_1802CF2C0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v11, *((unsigned int *)this + 44));
      *(_OWORD *)v11 = *(_OWORD *)&off_1802CF2D0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v11, *((unsigned int *)this + 45));
      *(_OWORD *)v11 = *(_OWORD *)&off_1802CF2B0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v11, *((unsigned int *)this + 76));
      v3 = *((_DWORD *)this + 12);
    }
    if ( (v3 & 2) != 0 )
    {
      *(_OWORD *)v11 = *(_OWORD *)&off_1802CF100;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v11, *((unsigned int *)this + 59));
      *(_OWORD *)v11 = *(_OWORD *)&off_1802CF120;
      Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], v11, *((_QWORD *)this + 30));
      *(_OWORD *)v11 = *(_OWORD *)&off_1802CF110;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v11, *((unsigned int *)this + 49));
      *(_OWORD *)v11 = *(_OWORD *)&off_1802CF130;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v11, *((unsigned int *)this + 51));
      v4 = (_QWORD *)((char *)this + 344);
      v5 = *((_QWORD *)this + 45);
      if ( *((_QWORD *)this + 46) >= 8uLL )
        v4 = (_QWORD *)*v4;
      *(_QWORD *)v11 = v4;
      *(_QWORD *)&v11[2] = v5;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB6,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)0x80070057LL,
        v8);
      *(_OWORD *)v10 = *(_OWORD *)&off_1802CF1D0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, v10, *((unsigned int *)this + 56));
      *(_OWORD *)v10 = *(_OWORD *)&off_1802CF1F0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, v10, *((unsigned int *)this + 57));
      *(_OWORD *)v10 = *(_OWORD *)&off_1802CF140;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, v10, *((unsigned int *)this + 48));
      *(_OWORD *)v10 = *(_OWORD *)&off_1802CF190;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, v10, *((unsigned int *)this + 54));
      *(_OWORD *)v10 = *(_OWORD *)&off_1802CF1B0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, v10, *((unsigned int *)this + 55));
      *(_OWORD *)v10 = *(_OWORD *)&off_1802CF1E0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, v10, *((unsigned int *)this + 50));
      *(_OWORD *)v10 = *(_OWORD *)&off_1802CF150;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, v10, *((unsigned int *)this + 58));
      *(_OWORD *)v10 = *(_OWORD *)&off_1802CF1C0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, v10, *((unsigned int *)this + 52));
      *(_OWORD *)v10 = *(_OWORD *)&off_1802CF170;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, v10, *((unsigned int *)this + 53));
      *(_OWORD *)v10 = *(_OWORD *)&off_1802CF1A0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(0LL, v10, *((unsigned int *)this + 62));
      *(_OWORD *)v10 = *(_OWORD *)&off_1802CF180;
      Microsoft::Diagnostics::ModeEstimatorUtils::ExportModeEstimatorToRegistry(v6, v10, (char *)this + 376);
      v3 = *((_DWORD *)this + 12);
    }
    if ( (v3 & 4) != 0 )
    {
      *(_OWORD *)v10 = *(_OWORD *)&off_1802DF3A0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v10, *((unsigned int *)this + 38));
      v3 = *((_DWORD *)this + 12);
    }
    if ( (v3 & 8) != 0 )
    {
      *(_OWORD *)v10 = *(_OWORD *)&off_1802CF280;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v10, *((unsigned int *)this + 64));
      *(_OWORD *)v10 = *(_OWORD *)&off_1802CF240;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v10, *((unsigned int *)this + 67));
      *(_OWORD *)v10 = *(_OWORD *)&off_1802CF2A0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v10, *((unsigned int *)this + 65));
      *(_OWORD *)v10 = *(_OWORD *)&off_1802CF270;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v10, *((unsigned int *)this + 66));
      *(_OWORD *)v10 = *(_OWORD *)&off_1802CF290;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v10, *((unsigned int *)this + 68));
      *(_OWORD *)v10 = *(_OWORD *)&off_1802CF250;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v10, *((unsigned int *)this + 69));
      *(_OWORD *)v10 = *(_OWORD *)&off_1802CF230;
      Microsoft::Diagnostics::Utils::Registry::SetQword(hKey[0], v10, *((_QWORD *)this + 37));
      *(_OWORD *)v10 = *(_OWORD *)&off_1802CF210;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v10, *((unsigned int *)this + 70));
      *(_OWORD *)v10 = *(_OWORD *)&off_1802CF200;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v10, *((unsigned int *)this + 71));
      *(_OWORD *)v10 = *(_OWORD *)&off_1802CF260;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v10, *((unsigned int *)this + 72));
      *(_OWORD *)v10 = *(_OWORD *)&off_1802CF220;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v10, *((unsigned int *)this + 77));
      v3 = *((_DWORD *)this + 12);
    }
    if ( (v3 & 0x20) != 0 )
    {
      *(_OWORD *)v10 = *(_OWORD *)&off_1802DF390;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v10, *((unsigned int *)this + 80));
      *(_OWORD *)v10 = *(_OWORD *)&off_1802DF360;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v10, *((unsigned int *)this + 78));
      *(_OWORD *)v10 = *(_OWORD *)&off_1802DF350;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v10, *((unsigned int *)this + 79));
      v3 = *((_DWORD *)this + 12);
    }
    if ( (v3 & 0x40) != 0 )
    {
      *(_OWORD *)v10 = *(_OWORD *)&off_1802DF380;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v10, *((unsigned int *)this + 81));
      *(_OWORD *)v10 = *(_OWORD *)&off_1802DF370;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v10, *((unsigned int *)this + 84));
      *(_OWORD *)v10 = *(_OWORD *)&off_1802DF340;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v10, *((unsigned int *)this + 82));
      *(_OWORD *)v10 = *(_OWORD *)&off_1802DF330;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v10, *((unsigned int *)this + 83));
      *(_OWORD *)v10 = *(_OWORD *)&off_1802DF360;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v10, *((unsigned int *)this + 78));
      *(_OWORD *)v10 = *(_OWORD *)&off_1802DF350;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], v10, *((unsigned int *)this + 79));
    }
  }
  else
  {
    if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 1024LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180330C6C);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
  }
  std::wstring::_Tidy_deallocate((__int64)v12);
}
