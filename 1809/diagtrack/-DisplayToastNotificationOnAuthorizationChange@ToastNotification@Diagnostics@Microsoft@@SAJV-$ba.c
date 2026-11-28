/*
 * XREFs of ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800EB238
 * Callers:
 *     _lambda_26ab73baa376dd54ac98a4c94be4b7f3_::operator() @ 0x180098534 (_lambda_26ab73baa376dd54ac98a4c94be4b7f3_--operator().c)
 * Callees:
 *     ??0?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEAA@QEB_W@Z @ 0x180003540 (--0-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEAA@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042978 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180043AF8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddPartCField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004B3A8 (--$AddPartCField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18005287C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18005F6E0 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x1800EAB20 (-DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z.c)
 *     ?DoesUserRegionRequireConsents@@YAJPEA_NPEAW4PrivacyConsentSettingsVersion@@@Z @ 0x1800EB6E4 (-DoesUserRegionRequireConsents@@YAJPEA_NPEAW4PrivacyConsentSettingsVersion@@@Z.c)
 *     TelEvaluateActiveSettingAuthority @ 0x1801EE6B0 (TelEvaluateActiveSettingAuthority.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::ToastNotification::DisplayToastNotificationOnAuthorizationChange(_OWORD *a1)
{
  int active; // eax
  unsigned int v3; // ebx
  __int64 result; // rax
  void **v5; // rax
  _QWORD *v6; // rax
  int Dword; // eax
  enum PrivacyConsentSettingsVersion *v8; // rdx
  int v9; // edi
  int v10; // eax
  unsigned int v11; // ebx
  const char *v12; // r9
  _QWORD *v13; // rax
  int v14; // eax
  wil::details::in1diag3 *v15; // rcx
  __int64 v16; // rdx
  int v17; // edi
  int v18; // eax
  unsigned int v19; // ebx
  _QWORD *v20; // rax
  _DWORD *v21; // rax
  __int64 v22; // r8
  const char *v23; // r9
  int v24; // eax
  bool v25[4]; // [rsp+40h] [rbp-418h] BYREF
  _DWORD v26[3]; // [rsp+44h] [rbp-414h] BYREF
  int v27[4]; // [rsp+50h] [rbp-408h] BYREF
  int v28[4]; // [rsp+60h] [rbp-3F8h] BYREF
  int v29[4]; // [rsp+70h] [rbp-3E8h] BYREF
  int v30; // [rsp+80h] [rbp-3D8h] BYREF
  __int64 v31; // [rsp+88h] [rbp-3D0h]
  _QWORD v32[2]; // [rsp+90h] [rbp-3C8h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-3B8h]
  unsigned __int64 v34; // [rsp+A8h] [rbp-3B0h]
  unsigned __int64 v35[4]; // [rsp+B0h] [rbp-3A8h] BYREF
  void *Src[4]; // [rsp+D0h] [rbp-388h] BYREF
  _BYTE v37[848]; // [rsp+F0h] [rbp-368h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+458h] [rbp+0h]

  v31 = -2LL;
  active = TelEvaluateActiveSettingAuthority(v28, v26);
  v3 = active;
  if ( active < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)active);
    return v3;
  }
  try
  {
    std::wstring::wstring((char *)v35, L"\\");
    *(_OWORD *)v29 = *(_OWORD *)&off_180267B30;
    *(_OWORD *)v27 = *a1;
    v5 = Microsoft::Diagnostics::operator+(Src, (const void **)v27, v35);
    Microsoft::Diagnostics::operator+((__int64)v32, (__int64)v5, (const void **)v29);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v35);
    v30 = 0;
    *(_OWORD *)v29 = *(_OWORD *)&off_180267F80;
    v6 = v32;
    if ( v34 >= 8 )
      v6 = (_QWORD *)v32[0];
    *(_QWORD *)v27 = v6;
    *(_QWORD *)&v27[2] = v33;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_USERS, (__int128 *)v27, (__m128i *)v29, &v30);
    v26[0] = Dword;
    v25[0] = 0;
    if ( Dword >= 0 )
    {
      v17 = v28[0];
      if ( v28[0] != v30 )
      {
        if ( (int)DoesUserRegionRequireConsents(v25, v8) >= 0 && v25[0] )
        {
          v18 = Microsoft::Diagnostics::ToastNotification::DisplayToast(v17, 0);
          v19 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x36,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
              (const char *)(unsigned int)v18);
            std::wstring::_Tidy_deallocate((__int64)v32);
            return v19;
          }
        }
        *(_OWORD *)v29 = *(_OWORD *)&off_180267F80;
        v20 = v32;
        if ( v34 >= 8 )
          v20 = (_QWORD *)v32[0];
        *(_QWORD *)v27 = v20;
        *(_QWORD *)&v27[2] = v33;
        v14 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_USERS, (const WCHAR *)v27, (__m128i *)v29, v17, 0);
        v15 = retaddr;
        if ( v14 >= 0 )
          goto LABEL_29;
        v16 = 59LL;
LABEL_25:
        wil::details::in1diag3::_Log_Hr(
          v15,
          v16,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
          (const char *)(unsigned int)v14);
LABEL_29:
        std::wstring::_Tidy_deallocate((__int64)v32);
        return 0LL;
      }
    }
    else if ( Dword == -2147024894 )
    {
      if ( (int)DoesUserRegionRequireConsents(v25, v8) >= 0 && v25[0] )
      {
        v9 = v28[0];
        v10 = Microsoft::Diagnostics::ToastNotification::DisplayToast(v28[0], 1);
        v11 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
            (const char *)(unsigned int)v10);
          std::wstring::_Tidy_deallocate((__int64)v32);
          return v11;
        }
      }
      else
      {
        v9 = v28[0];
      }
      *(_OWORD *)v29 = *(_OWORD *)&off_180267F80;
      v13 = v32;
      if ( v34 >= 8 )
        v13 = (_QWORD *)v32[0];
      *(_QWORD *)v27 = v13;
      *(_QWORD *)&v27[2] = v33;
      v14 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_USERS, (const WCHAR *)v27, (__m128i *)v29, v9, 0);
      v15 = retaddr;
      if ( v14 >= 0 )
        goto LABEL_29;
      v16 = 47LL;
      goto LABEL_25;
    }
    *(_OWORD *)v29 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(
                                  v27,
                                  (__int64)L"FailedToShowToastNotification_0");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v37,
      (__int128 *)v29,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    *(_OWORD *)v29 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(
                                  v35,
                                  (__int64)L"HRESULT");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddPartCField<long>((__int64)v37, (__m128i *)v29, (__int64)v26);
    *(_OWORD *)v29 = 0LL;
    v21 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                      (unsigned __int64)v26,
                      (unsigned __int8 **)v29);
    v24 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v37,
            *v21,
            v22,
            v23);
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        70LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
        (const char *)(unsigned int)v24);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v37);
    goto LABEL_29;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
                           v12);
  }
  return result;
}
