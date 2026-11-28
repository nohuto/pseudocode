/*
 * XREFs of ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E5D78
 * Callers:
 *     _lambda_e3e970a5c09fb8ed437b777349dd3f56_::operator() @ 0x18008F028 (_lambda_e3e970a5c09fb8ed437b777349dd3f56_--operator().c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEAA@QEB_W@Z @ 0x180041C44 (--0-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEAA@QEB_W@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042F58 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x18004434C (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18004C93C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18005A460 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ??$AddPartCField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180065248 (--$AddPartCField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x1800E5750 (-DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z.c)
 *     ?DoesUserRegionRequireConsents@@YAJPEA_NPEAW4PrivacyConsentSettingsVersion@@@Z @ 0x1800E6224 (-DoesUserRegionRequireConsents@@YAJPEA_NPEAW4PrivacyConsentSettingsVersion@@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     TelEvaluateActiveSettingAuthority @ 0x1801F6644 (TelEvaluateActiveSettingAuthority.c)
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
  int v22; // eax
  int v23; // [rsp+20h] [rbp-4F8h]
  bool v24[4]; // [rsp+40h] [rbp-4D8h] BYREF
  _DWORD v25[3]; // [rsp+44h] [rbp-4D4h] BYREF
  int v26[4]; // [rsp+50h] [rbp-4C8h] BYREF
  int v27[4]; // [rsp+60h] [rbp-4B8h] BYREF
  int v28[4]; // [rsp+70h] [rbp-4A8h] BYREF
  int v29; // [rsp+80h] [rbp-498h] BYREF
  __int64 v30; // [rsp+88h] [rbp-490h]
  _QWORD v31[2]; // [rsp+90h] [rbp-488h] BYREF
  __int64 v32; // [rsp+A0h] [rbp-478h]
  unsigned __int64 v33; // [rsp+A8h] [rbp-470h]
  unsigned __int64 v34[4]; // [rsp+B0h] [rbp-468h] BYREF
  void *Src[4]; // [rsp+D0h] [rbp-448h] BYREF
  int v36[260]; // [rsp+F0h] [rbp-428h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+0h]

  v30 = -2LL;
  active = TelEvaluateActiveSettingAuthority(v27, v25);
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
  *(_OWORD *)v28 = *(_OWORD *)&off_1802970D0;
  try
  {
    std::wstring::wstring((char *)v34, L"\\");
    *(_OWORD *)v26 = *a1;
    v5 = Microsoft::Diagnostics::operator+(Src, (const void **)v26, v34);
    Microsoft::Diagnostics::operator+((__int64)v31, (__int64)v5, (const void **)v28);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v34);
    v29 = 0;
    *(_OWORD *)v28 = *(_OWORD *)&off_1802970C0;
    v6 = v31;
    if ( v33 >= 8 )
      v6 = (_QWORD *)v31[0];
    *(_QWORD *)v26 = v6;
    *(_QWORD *)&v26[2] = v32;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_USERS, v26, (const void **)v28, &v29);
    v25[0] = Dword;
    v24[0] = 0;
    if ( Dword >= 0 )
    {
      v17 = v27[0];
      if ( v27[0] != v29 )
      {
        if ( (int)DoesUserRegionRequireConsents(v24, v8) >= 0 && v24[0] )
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
            std::wstring::_Tidy_deallocate((__int64)v31);
            return v19;
          }
        }
        *(_OWORD *)v28 = *(_OWORD *)&off_1802970C0;
        v20 = v31;
        if ( v33 >= 8 )
          v20 = (_QWORD *)v31[0];
        *(_QWORD *)v26 = v20;
        *(_QWORD *)&v26[2] = v32;
        v14 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_USERS, (__int64)v26, (const void **)v28, v17, 0);
        v15 = retaddr;
        if ( v14 >= 0 )
          goto LABEL_30;
        v16 = 59LL;
LABEL_26:
        wil::details::in1diag3::_Log_Hr(
          v15,
          v16,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
          (const char *)(unsigned int)v14);
LABEL_30:
        std::wstring::_Tidy_deallocate((__int64)v31);
        return 0LL;
      }
    }
    else if ( Dword == -2147024894 )
    {
      if ( (int)DoesUserRegionRequireConsents(v24, v8) >= 0 && v24[0] )
      {
        v9 = v27[0];
        v10 = Microsoft::Diagnostics::ToastNotification::DisplayToast(v27[0], 1);
        v11 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
            (const char *)(unsigned int)v10);
          std::wstring::_Tidy_deallocate((__int64)v31);
          return v11;
        }
      }
      else
      {
        v9 = v27[0];
      }
      *(_OWORD *)v28 = *(_OWORD *)&off_1802970C0;
      v13 = v31;
      if ( v33 >= 8 )
        v13 = (_QWORD *)v31[0];
      *(_QWORD *)v26 = v13;
      *(_QWORD *)&v26[2] = v32;
      v14 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_USERS, (__int64)v26, (const void **)v28, v9, 0);
      v15 = retaddr;
      if ( v14 >= 0 )
        goto LABEL_30;
      v16 = 47LL;
      goto LABEL_26;
    }
    *(_OWORD *)v28 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(
                                  v26,
                                  (__int64)L"FailedToShowToastNotification_0");
    LOBYTE(v23) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v36,
      (unsigned int)v28,
      0x1000000,
      0,
      v23,
      0,
      0);
    *(_OWORD *)v28 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(
                                  v34,
                                  (__int64)L"HRESULT");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddPartCField<long>((__int64)v36, (__m128i *)v28, (__int64)v25);
    *(_OWORD *)v28 = 0LL;
    v21 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            v25,
            (__int64)v28);
    v22 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v36,
            *v21);
    if ( v22 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        70LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
        (const char *)(unsigned int)v22);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v36);
    goto LABEL_30;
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
