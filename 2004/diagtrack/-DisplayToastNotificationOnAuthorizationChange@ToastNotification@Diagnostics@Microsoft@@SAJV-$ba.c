/*
 * XREFs of ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D1D6C
 * Callers:
 *     _lambda_003a2f4c60a0bcf3a73549655d46cf9c_::operator() @ 0x18018E1CC (_lambda_003a2f4c60a0bcf3a73549655d46cf9c_--operator().c)
 *     _lambda_bf085e118ae6ed36193dc503a8e51d31_::operator() @ 0x18018E288 (_lambda_bf085e118ae6ed36193dc503a8e51d31_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180030DBC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18004CFBC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18004D850 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800D6F04 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800D8018 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800DB414 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800DB414.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TelEvaluateActiveSettingAuthority @ 0x1800F9F40 (TelEvaluateActiveSettingAuthority.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013AA34 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013B7EC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x1801D16D8 (-DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z.c)
 *     ?DoesUserRegionRequireConsents@@YAJPEA_NPEAW4PrivacyConsentSettingsVersion@@@Z @ 0x1801D21B8 (-DoesUserRegionRequireConsents@@YAJPEA_NPEAW4PrivacyConsentSettingsVersion@@@Z.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ToastNotification::DisplayToastNotificationOnAuthorizationChange(_OWORD *a1)
{
  int active; // eax
  unsigned int v3; // ebx
  char **v5; // rax
  _QWORD *v6; // rax
  int Dword; // eax
  enum PrivacyConsentSettingsVersion *v8; // rdx
  int v9; // edi
  int v10; // eax
  unsigned int v11; // ebx
  _QWORD *v12; // rax
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  __int64 v15; // rdx
  int v16; // edi
  int v17; // eax
  unsigned int v18; // ebx
  _QWORD *v19; // rax
  int *v20; // rax
  int v21; // eax
  bool v22[4]; // [rsp+40h] [rbp-4D8h] BYREF
  char v23[12]; // [rsp+44h] [rbp-4D4h] BYREF
  int v24[4]; // [rsp+50h] [rbp-4C8h] BYREF
  int v25[4]; // [rsp+60h] [rbp-4B8h] BYREF
  int v26[4]; // [rsp+70h] [rbp-4A8h] BYREF
  int v27; // [rsp+80h] [rbp-498h] BYREF
  _QWORD Src[2]; // [rsp+88h] [rbp-490h] BYREF
  __int64 v29; // [rsp+98h] [rbp-480h]
  unsigned __int64 v30; // [rsp+A0h] [rbp-478h]
  char *v31[4]; // [rsp+A8h] [rbp-470h] BYREF
  char *v32[5]; // [rsp+C8h] [rbp-450h] BYREF
  _BYTE v33[984]; // [rsp+F0h] [rbp-428h] BYREF
  _OWORD v34[3]; // [rsp+4C8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+0h]

  active = TelEvaluateActiveSettingAuthority(v25, v23);
  v3 = active;
  if ( active < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      22LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)active);
    return v3;
  }
  *(_OWORD *)v26 = *(_OWORD *)&off_1802DA120;
  std::wstring::wstring(v31, L"\\");
  *(_OWORD *)v24 = *a1;
  v5 = Microsoft::Diagnostics::operator+(v32, (__m128i *)v24, v31);
  Microsoft::Diagnostics::operator+(Src, (__int64)v5, (__m128i *)v26);
  std::wstring::_Tidy_deallocate((__int64)v32);
  std::wstring::_Tidy_deallocate((__int64)v31);
  v27 = 0;
  *(_OWORD *)v26 = *(_OWORD *)&off_1802DA110;
  v6 = Src;
  if ( v30 >= 8 )
    v6 = (_QWORD *)Src[0];
  *(_QWORD *)v24 = v6;
  *(_QWORD *)&v24[2] = v29;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_USERS, v24, v26, &v27);
  *(_DWORD *)v23 = Dword;
  v22[0] = 0;
  if ( Dword < 0 )
  {
    if ( Dword == -2147024894 )
    {
      if ( (int)DoesUserRegionRequireConsents(v22, v8) >= 0 && v22[0] )
      {
        v9 = v25[0];
        v10 = Microsoft::Diagnostics::ToastNotification::DisplayToast(v25[0], 1);
        v11 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            42LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
            (const char *)(unsigned int)v10);
          std::wstring::_Tidy_deallocate((__int64)Src);
          return v11;
        }
      }
      else
      {
        v9 = v25[0];
      }
      *(_OWORD *)v26 = *(_OWORD *)&off_1802DA110;
      v12 = Src;
      if ( v30 >= 8 )
        v12 = (_QWORD *)Src[0];
      *(_QWORD *)v24 = v12;
      *(_QWORD *)&v24[2] = v29;
      v13 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_USERS, (__m128i *)v24, (__m128i *)v26, v9, 0);
      v14 = retaddr;
      if ( v13 >= 0 )
        goto LABEL_29;
      v15 = 47LL;
      goto LABEL_25;
    }
LABEL_26:
    *(_QWORD *)v24 = L"FailedToShowToastNotification_0";
    *(_QWORD *)&v24[2] = 31LL;
    *(_OWORD *)v26 = *(_OWORD *)v24;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v33,
      (__int64)v26,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    *(_QWORD *)v24 = L"HRESULT";
    *(_QWORD *)&v24[2] = 7LL;
    *(_OWORD *)v26 = *(_OWORD *)v24;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v33, v34, (__m128i *)v26, v23);
    *(_OWORD *)v26 = 0LL;
    v20 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            v23,
            (__int64)v26);
    v21 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::IAsimovEvent *)v33,
            *v20);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x46,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
        (const char *)(unsigned int)v21);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v33);
    goto LABEL_29;
  }
  v16 = v25[0];
  if ( v25[0] == v27 )
    goto LABEL_26;
  if ( (int)DoesUserRegionRequireConsents(v22, v8) >= 0 && v22[0] )
  {
    v17 = Microsoft::Diagnostics::ToastNotification::DisplayToast(v16, 0);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        54LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
        (const char *)(unsigned int)v17);
      std::wstring::_Tidy_deallocate((__int64)Src);
      return v18;
    }
  }
  *(_OWORD *)v26 = *(_OWORD *)&off_1802DA110;
  v19 = Src;
  if ( v30 >= 8 )
    v19 = (_QWORD *)Src[0];
  *(_QWORD *)v24 = v19;
  *(_QWORD *)&v24[2] = v29;
  v13 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_USERS, (__m128i *)v24, (__m128i *)v26, v16, 0);
  v14 = retaddr;
  if ( v13 < 0 )
  {
    v15 = 59LL;
LABEL_25:
    wil::details::in1diag3::_Log_Hr(
      v14,
      (void *)v15,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)v13);
  }
LABEL_29:
  std::wstring::_Tidy_deallocate((__int64)Src);
  return 0LL;
}
