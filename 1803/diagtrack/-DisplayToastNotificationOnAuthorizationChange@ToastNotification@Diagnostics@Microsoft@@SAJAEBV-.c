/*
 * XREFs of ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C343C
 * Callers:
 *     _lambda_65319ecdb9071d986adaf18adf17004e_::operator() @ 0x18000F5A0 (_lambda_65319ecdb9071d986adaf18adf17004e_--operator().c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoesUserRegionRequireConsents@@YAJPEA_N@Z @ 0x180010B9C (-DoesUserRegionRequireConsents@@YAJPEA_N@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800368D4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180038D5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddPartCField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x18003C5B8 (--$AddPartCField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@GU-$.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18004AF50 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004AF50.c)
 *     ??0?$basic_string_view@GU?$char_traits@G@std@@@std@@QEAA@QEBG@Z @ 0x1800710C0 (--0-$basic_string_view@GU-$char_traits@G@std@@@std@@QEAA@QEBG@Z.c)
 *     ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x1800C2EC8 (-DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     TelEvaluateActiveSettingAuthority @ 0x1801937E8 (TelEvaluateActiveSettingAuthority.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::ToastNotification::DisplayToastNotificationOnAuthorizationChange(_QWORD *a1)
{
  int active; // eax
  unsigned int v3; // ebx
  const char *v4; // r9
  __int64 result; // rax
  char **v6; // rax
  unsigned __int16 **v7; // rdx
  int Dword; // eax
  unsigned int v9; // edi
  int v10; // eax
  unsigned int v11; // ebx
  const unsigned __int16 *v12; // rdx
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // edi
  int v17; // eax
  unsigned int v18; // ebx
  const unsigned __int16 *v19; // rdx
  __int64 v20; // r8
  const char *v21; // r9
  int v22; // eax
  bool v23[4]; // [rsp+30h] [rbp-358h] BYREF
  int v24; // [rsp+34h] [rbp-354h] BYREF
  unsigned int v25; // [rsp+38h] [rbp-350h] BYREF
  unsigned int v26; // [rsp+3Ch] [rbp-34Ch] BYREF
  __int64 v27; // [rsp+40h] [rbp-348h]
  unsigned __int16 *v28[3]; // [rsp+48h] [rbp-340h] BYREF
  unsigned __int64 v29; // [rsp+60h] [rbp-328h]
  __int128 Src[2]; // [rsp+68h] [rbp-320h] BYREF
  _BYTE v31[736]; // [rsp+90h] [rbp-2F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+0h]

  v27 = -2LL;
  try
  {
    active = TelEvaluateActiveSettingAuthority(&v25, &v24);
    v3 = active;
    if ( active < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
        (const char *)(unsigned int)active);
      return v3;
    }
    v6 = std::operator+<unsigned short>((char **)Src, a1, L"\\");
    std::operator+<unsigned short>(
      (__int64)v28,
      (const void **)v6,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack");
    std::wstring::_Tidy_deallocate((__int64)Src);
    v26 = 0;
    v7 = v28;
    if ( v29 >= 8 )
      v7 = (unsigned __int16 **)v28[0];
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_USERS,
              (const WCHAR *)v7,
              (const WCHAR *)L"ShowedToastAtLevel",
              &v26);
    v24 = Dword;
    v23[0] = 0;
    if ( Dword == -2147024894 )
    {
      if ( (int)DoesUserRegionRequireConsents(v23) >= 0 && v23[0] )
      {
        v9 = v25;
        v10 = Microsoft::Diagnostics::ToastNotification::DisplayToast(v25, 1);
        v11 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x31,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
            (const char *)(unsigned int)v10);
          std::wstring::_Tidy_deallocate((__int64)v28);
          return v11;
        }
      }
      else
      {
        v9 = v25;
      }
      v12 = (const unsigned __int16 *)v28;
      if ( v29 >= 8 )
        v12 = v28[0];
      v13 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_USERS,
              v12,
              (const WCHAR *)L"ShowedToastAtLevel",
              v9,
              0);
      v14 = retaddr;
      if ( v13 >= 0 )
        goto LABEL_30;
      v15 = 54LL;
    }
    else
    {
      if ( Dword < 0 || (v16 = v25, v25 == v26) )
      {
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          v31,
          L"FailedToShowToastNotification_0",
          0x400000000000LL,
          0LL,
          0,
          0);
        std::basic_string_view<unsigned short>::basic_string_view<unsigned short,std::char_traits<unsigned short>>(
          Src,
          (__int64)L"HRESULT");
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddPartCField<long>((__int64)v31, Src, (__int64)&v24);
        v22 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v31,
                1,
                v20,
                v21);
        if ( v22 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            76LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
            (const char *)(unsigned int)v22);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v31);
        goto LABEL_30;
      }
      if ( (int)DoesUserRegionRequireConsents(v23) >= 0 && v23[0] )
      {
        v17 = Microsoft::Diagnostics::ToastNotification::DisplayToast(v16, 0);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
            (const char *)(unsigned int)v17);
          std::wstring::_Tidy_deallocate((__int64)v28);
          return v18;
        }
      }
      v19 = (const unsigned __int16 *)v28;
      if ( v29 >= 8 )
        v19 = v28[0];
      v13 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_USERS,
              v19,
              (const WCHAR *)L"ShowedToastAtLevel",
              v16,
              0);
      v14 = retaddr;
      if ( v13 >= 0 )
        goto LABEL_30;
      v15 = 66LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v14,
      v15,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)v13);
LABEL_30:
    std::wstring::_Tidy_deallocate((__int64)v28);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x51,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
                           v4);
  }
  return result;
}
