/*
 * XREFs of ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D141C
 * Callers:
 *     _lambda_003a2f4c60a0bcf3a73549655d46cf9c_::operator() @ 0x180185EEC (_lambda_003a2f4c60a0bcf3a73549655d46cf9c_--operator().c)
 *     _lambda_bf085e118ae6ed36193dc503a8e51d31_::operator() @ 0x180185FA8 (_lambda_bf085e118ae6ed36193dc503a8e51d31_--operator().c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18002808C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18002DA8C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18004635C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800B22E8 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800B3420 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800D7394 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800D7394.c)
 *     TelEvaluateActiveSettingAuthority @ 0x180117C08 (TelEvaluateActiveSettingAuthority.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x1801D0D88 (-DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z.c)
 *     ?DoesUserRegionRequireConsents@@YAJPEA_NPEAW4PrivacyConsentSettingsVersion@@@Z @ 0x1801D1868 (-DoesUserRegionRequireConsents@@YAJPEA_NPEAW4PrivacyConsentSettingsVersion@@@Z.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ToastNotification::DisplayToastNotificationOnAuthorizationChange(_OWORD *a1)
{
  int active; // eax
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned int v5; // ebx
  char **v7; // rax
  __int64 v8; // r9
  char **v9; // rax
  int Dword; // eax
  enum PrivacyConsentSettingsVersion *v11; // rdx
  unsigned int v12; // edi
  int v13; // eax
  unsigned int v14; // ebx
  char **v15; // rax
  int v16; // eax
  wil::details::in1diag3 *v17; // rcx
  __int64 v18; // rdx
  unsigned int v19; // edi
  int v20; // eax
  unsigned int v21; // ebx
  char **v22; // rax
  unsigned int *v23; // rax
  int v24; // eax
  bool v25[4]; // [rsp+40h] [rbp-4D8h] BYREF
  char v26[12]; // [rsp+44h] [rbp-4D4h] BYREF
  int v27[4]; // [rsp+50h] [rbp-4C8h] BYREF
  int v28[4]; // [rsp+60h] [rbp-4B8h] BYREF
  int v29[4]; // [rsp+70h] [rbp-4A8h] BYREF
  int v30; // [rsp+80h] [rbp-498h] BYREF
  char *v31[2]; // [rsp+88h] [rbp-490h] BYREF
  __int64 v32; // [rsp+98h] [rbp-480h]
  unsigned __int64 v33; // [rsp+A0h] [rbp-478h]
  char *v34[4]; // [rsp+A8h] [rbp-470h] BYREF
  char *Src[5]; // [rsp+C8h] [rbp-450h] BYREF
  char *v36[123]; // [rsp+F0h] [rbp-428h] BYREF
  _OWORD v37[3]; // [rsp+4C8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+0h]

  active = TelEvaluateActiveSettingAuthority(v28, v26);
  v5 = active;
  if ( active < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)active);
    return v5;
  }
  *(_OWORD *)v29 = *(_OWORD *)&off_1802DC3B0;
  std::wstring::wstring(v34, L"\\", v3, v4);
  *(_OWORD *)v27 = *a1;
  v7 = Microsoft::Diagnostics::operator+(Src, (__m128i *)v27, v34);
  Microsoft::Diagnostics::operator+(v31, (__int64)v7, (__m128i *)v29, v8);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v34);
  v30 = 0;
  *(_OWORD *)v29 = *(_OWORD *)&off_1802DC3A0;
  v9 = v31;
  if ( v33 >= 8 )
    v9 = (char **)v31[0];
  *(_QWORD *)v27 = v9;
  *(_QWORD *)&v27[2] = v32;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_USERS, v27, v29, &v30);
  *(_DWORD *)v26 = Dword;
  v25[0] = 0;
  if ( Dword < 0 )
  {
    if ( Dword == -2147024894 )
    {
      if ( (int)DoesUserRegionRequireConsents(v25, v11) >= 0 && v25[0] )
      {
        v12 = v28[0];
        v13 = Microsoft::Diagnostics::ToastNotification::DisplayToast(v28[0], 1);
        v14 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
            (const char *)(unsigned int)v13);
          std::wstring::_Tidy_deallocate(v31);
          return v14;
        }
      }
      else
      {
        v12 = v28[0];
      }
      *(_OWORD *)v29 = *(_OWORD *)&off_1802DC3A0;
      v15 = v31;
      if ( v33 >= 8 )
        v15 = (char **)v31[0];
      *(_QWORD *)v27 = v15;
      *(_QWORD *)&v27[2] = v32;
      v16 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_USERS, (__m128i *)v27, (__m128i *)v29, v12, 0);
      v17 = retaddr;
      if ( v16 >= 0 )
        goto LABEL_29;
      v18 = 47LL;
      goto LABEL_25;
    }
LABEL_26:
    *(_QWORD *)v27 = L"FailedToShowToastNotification_0";
    *(_QWORD *)&v27[2] = 31LL;
    *(_OWORD *)v29 = *(_OWORD *)v27;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v36,
      (__int64)v29,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    *(_QWORD *)v27 = L"HRESULT";
    *(_QWORD *)&v27[2] = 7LL;
    *(_OWORD *)v29 = *(_OWORD *)v27;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v36, v37, (__m128i *)v29, v26);
    *(_OWORD *)v29 = 0LL;
    v23 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            v26,
            (__int64)v29);
    v24 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v36,
            *v23);
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x46,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
        (const char *)(unsigned int)v24);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v36);
    goto LABEL_29;
  }
  v19 = v28[0];
  if ( v28[0] == v30 )
    goto LABEL_26;
  if ( (int)DoesUserRegionRequireConsents(v25, v11) >= 0 && v25[0] )
  {
    v20 = Microsoft::Diagnostics::ToastNotification::DisplayToast(v19, 0);
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x36,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
        (const char *)(unsigned int)v20);
      std::wstring::_Tidy_deallocate(v31);
      return v21;
    }
  }
  *(_OWORD *)v29 = *(_OWORD *)&off_1802DC3A0;
  v22 = v31;
  if ( v33 >= 8 )
    v22 = (char **)v31[0];
  *(_QWORD *)v27 = v22;
  *(_QWORD *)&v27[2] = v32;
  v16 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_USERS, (__m128i *)v27, (__m128i *)v29, v19, 0);
  v17 = retaddr;
  if ( v16 < 0 )
  {
    v18 = 59LL;
LABEL_25:
    wil::details::in1diag3::_Log_Hr(
      v17,
      (void *)v18,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)v16);
  }
LABEL_29:
  std::wstring::_Tidy_deallocate(v31);
  return 0LL;
}
