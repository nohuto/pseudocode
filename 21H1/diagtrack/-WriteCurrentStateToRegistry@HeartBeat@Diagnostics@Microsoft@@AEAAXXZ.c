/*
 * XREFs of ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801179FC
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180117268 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802496EC (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800B15E8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800CDAE0 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800CE8C0 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1800E4CB8 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1800E6CE8 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800E712C (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800E712C.c)
 *     ?GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801181B4 (-GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeat::WriteCurrentStateToRegistry(Microsoft::Diagnostics::HeartBeat *this)
{
  _QWORD *v2; // rax
  int v3; // eax
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // [rsp+20h] [rbp-29h]
  HKEY hKey[2]; // [rsp+30h] [rbp-19h] BYREF
  int v12[4]; // [rsp+40h] [rbp-9h] BYREF
  int v13[4]; // [rsp+50h] [rbp+7h] BYREF
  int v14[4]; // [rsp+60h] [rbp+17h] BYREF
  _QWORD v15[4]; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  Microsoft::Diagnostics::HeartBeat::GetRegKeyName(this, v15);
  hKey[0] = 0LL;
  v2 = v15;
  if ( v15[3] >= 8uLL )
    v2 = (_QWORD *)v15[0];
  *(_QWORD *)v13 = v2;
  *(_QWORD *)&v13[2] = v15[2];
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, (__m128i *)v13, hKey, 0LL, v10, 0) < 0 )
  {
    if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 1024LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_18032F5E8);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
    goto LABEL_29;
  }
  *(_OWORD *)v13 = *(_OWORD *)&off_1802CF310;
  Microsoft::Diagnostics::Utils::Registry::SetQword((__int64)hKey[0], (__int128 *)v13, *((_QWORD *)this + 18));
  *(_OWORD *)v13 = *(_OWORD *)&off_1802CF300;
  Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v13, *((_DWORD *)this + 34));
  v3 = *((_DWORD *)this + 12);
  if ( (v3 & 1) != 0 )
  {
    *(_OWORD *)v13 = *(_OWORD *)&off_1802CF500;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v13, *((_DWORD *)this + 40));
    *(_OWORD *)v13 = *(_OWORD *)&off_1802CF520;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v13, *((_DWORD *)this + 41));
    *(_OWORD *)v13 = *(_OWORD *)&off_1802CF540;
    Microsoft::Diagnostics::Utils::Registry::SetQword((__int64)hKey[0], (__int128 *)v13, *((_QWORD *)this + 23));
    *(_OWORD *)v13 = *(_OWORD *)&off_1802CF510;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v13, *((_DWORD *)this + 42));
    *(_OWORD *)v13 = *(_OWORD *)&off_1802CF530;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v13, *((_DWORD *)this + 43));
    *(_OWORD *)v13 = *(_OWORD *)&off_1802CF4E0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v13, *((_DWORD *)this + 44));
    *(_OWORD *)v13 = *(_OWORD *)&off_1802CF4F0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v13, *((_DWORD *)this + 45));
    *(_OWORD *)v13 = *(_OWORD *)&off_1802CF4D0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v13, *((_DWORD *)this + 76));
    v3 = *((_DWORD *)this + 12);
  }
  if ( (v3 & 2) != 0 )
  {
    *(_OWORD *)v13 = *(_OWORD *)&off_1802CF320;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v13, *((_DWORD *)this + 59));
    *(_OWORD *)v13 = *(_OWORD *)&off_1802CF340;
    Microsoft::Diagnostics::Utils::Registry::SetQword((__int64)hKey[0], (__int128 *)v13, *((_QWORD *)this + 30));
    *(_OWORD *)v13 = *(_OWORD *)&off_1802CF330;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v13, *((_DWORD *)this + 49));
    *(_OWORD *)v13 = *(_OWORD *)&off_1802CF350;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v13, *((_DWORD *)this + 51));
    v4 = (_QWORD *)((char *)this + 344);
    v5 = *((_QWORD *)this + 45);
    if ( *((_QWORD *)this + 46) >= 8uLL )
      v4 = (_QWORD *)*v4;
    *(_QWORD *)v13 = v4;
    *(_QWORD *)&v13[2] = v5;
    if ( hKey[0] )
    {
      *(_OWORD *)v14 = *(_OWORD *)v13;
      *(_OWORD *)v12 = *(_OWORD *)&off_1802CF380;
      *(_QWORD *)v13 = word_1802E8084;
      *(_QWORD *)&v13[2] = 0LL;
      v8 = Microsoft::Diagnostics::Utils::Registry::SetString(hKey[0], (__int64)v13, (__m128i *)v12, (__int64)v14, 0);
      if ( v8 >= 0 )
      {
LABEL_18:
        *(_OWORD *)v12 = *(_OWORD *)&off_1802CF3F0;
        Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 56));
        *(_OWORD *)v12 = *(_OWORD *)&off_1802CF410;
        Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 57));
        *(_OWORD *)v12 = *(_OWORD *)&off_1802CF360;
        Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 48));
        *(_OWORD *)v12 = *(_OWORD *)&off_1802CF3B0;
        Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 54));
        *(_OWORD *)v12 = *(_OWORD *)&off_1802CF3D0;
        Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 55));
        *(_OWORD *)v12 = *(_OWORD *)&off_1802CF400;
        Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 50));
        *(_OWORD *)v12 = *(_OWORD *)&off_1802CF370;
        Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 58));
        *(_OWORD *)v12 = *(_OWORD *)&off_1802CF3E0;
        Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 52));
        *(_OWORD *)v12 = *(_OWORD *)&off_1802CF390;
        Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 53));
        *(_OWORD *)v12 = *(_OWORD *)&off_1802CF3C0;
        Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 62));
        *(_OWORD *)v12 = *(_OWORD *)&off_1802CF3A0;
        Microsoft::Diagnostics::ModeEstimatorUtils::ExportModeEstimatorToRegistry(
          v9,
          (__m128i *)v12,
          (__int64)this + 376);
        v3 = *((_DWORD *)this + 12);
        goto LABEL_19;
      }
      v6 = (unsigned int)v8;
      v7 = 185LL;
    }
    else
    {
      v6 = 2147942487LL;
      v7 = 182LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)v6);
    goto LABEL_18;
  }
LABEL_19:
  if ( (v3 & 4) != 0 )
  {
    *(_OWORD *)v12 = *(_OWORD *)&off_1802DE2F0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 38));
    v3 = *((_DWORD *)this + 12);
  }
  if ( (v3 & 8) != 0 )
  {
    *(_OWORD *)v12 = *(_OWORD *)&off_1802CF4A0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 64));
    *(_OWORD *)v12 = *(_OWORD *)&off_1802CF460;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 67));
    *(_OWORD *)v12 = *(_OWORD *)&off_1802CF4C0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 65));
    *(_OWORD *)v12 = *(_OWORD *)&off_1802CF490;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 66));
    *(_OWORD *)v12 = *(_OWORD *)&off_1802CF4B0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 68));
    *(_OWORD *)v12 = *(_OWORD *)&off_1802CF470;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 69));
    *(_OWORD *)v12 = *(_OWORD *)&off_1802CF450;
    Microsoft::Diagnostics::Utils::Registry::SetQword((__int64)hKey[0], (__int128 *)v12, *((_QWORD *)this + 37));
    *(_OWORD *)v12 = *(_OWORD *)&off_1802CF430;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 70));
    *(_OWORD *)v12 = *(_OWORD *)&off_1802CF420;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 71));
    *(_OWORD *)v12 = *(_OWORD *)&off_1802CF480;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 72));
    *(_OWORD *)v12 = *(_OWORD *)&off_1802CF440;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 77));
    v3 = *((_DWORD *)this + 12);
  }
  if ( (v3 & 0x20) != 0 )
  {
    *(_OWORD *)v12 = *(_OWORD *)&off_1802DE2D0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 80));
    *(_OWORD *)v12 = *(_OWORD *)&off_1802DE2E0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 78));
    *(_OWORD *)v12 = *(_OWORD *)&off_1802DE2B0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 79));
    v3 = *((_DWORD *)this + 12);
  }
  if ( (v3 & 0x40) != 0 )
  {
    *(_OWORD *)v12 = *(_OWORD *)&off_1802DE2C0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 81));
    *(_OWORD *)v12 = *(_OWORD *)&off_1802DE290;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 84));
    *(_OWORD *)v12 = *(_OWORD *)&off_1802DE2A0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 82));
    *(_OWORD *)v12 = *(_OWORD *)&off_1802DE280;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 83));
    *(_OWORD *)v12 = *(_OWORD *)&off_1802DE2E0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 78));
    *(_OWORD *)v12 = *(_OWORD *)&off_1802DE2B0;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v12, *((_DWORD *)this + 79));
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
LABEL_29:
  std::wstring::_Tidy_deallocate((__int64)v15);
}
