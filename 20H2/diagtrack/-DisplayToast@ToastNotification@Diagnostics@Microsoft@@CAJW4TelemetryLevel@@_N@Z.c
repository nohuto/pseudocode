/*
 * XREFs of ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x1801D0D88
 * Callers:
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D141C (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800283D0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180032A00 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x18004A4F8 (-LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?BuildToastXml@ToastNotification@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801D0CC0 (-BuildToastXml@ToastNotification@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@ZZ @ 0x1801D1D00 (-VPrintf@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@__ea_1801D1D00.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ToastNotification::DisplayToast(unsigned int a1, char a2)
{
  _QWORD *SharedStringResource; // rax
  unsigned int v4; // ebx
  unsigned int v5; // ebx
  UINT v7; // edx
  _QWORD *v8; // rax
  __m128i *v9; // r8
  char **v10; // rax
  __int64 v11; // rax
  _QWORD *v12; // rax
  HRESULT v13; // eax
  unsigned __int32 v14; // ebx
  __int64 v15; // rax
  int v16; // eax
  unsigned int v17; // ebx
  int String; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  char **v21; // rax
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, _QWORD *, void **, _QWORD, int, char **, wchar_t *, wchar_t *, _OWORD *, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _DWORD, int *); // r12
  char **v24; // rdi
  void **v25; // rsi
  _QWORD *v26; // rax
  int v27; // ebx
  int v28; // [rsp+90h] [rbp-108h] BYREF
  __int64 v29; // [rsp+98h] [rbp-100h] BYREF
  LPVOID ppv; // [rsp+A0h] [rbp-F8h] BYREF
  __m128i v31; // [rsp+B0h] [rbp-E8h] BYREF
  __m128i v32; // [rsp+C0h] [rbp-D8h]
  char *v33[2]; // [rsp+D0h] [rbp-C8h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-B8h]
  _OWORD v35[2]; // [rsp+F0h] [rbp-A8h] BYREF
  __m128i v36[2]; // [rsp+110h] [rbp-88h] BYREF
  void *v37[2]; // [rsp+130h] [rbp-68h] BYREF
  __int64 v38; // [rsp+140h] [rbp-58h]
  unsigned __int64 v39; // [rsp+148h] [rbp-50h]
  char *v40[4]; // [rsp+150h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v33[0]) = 0;
  if ( a2 )
  {
    SharedStringResource = Microsoft::Diagnostics::Global::LoadSharedStringResource(v36, 0x259u);
    std::wstring::operator=((__int64)v33, (__int64)SharedStringResource);
    std::wstring::_Tidy_deallocate((char **)v36);
    v32 = _mm_load_si128((const __m128i *)&_xmm);
    v31.m128i_i16[0] = 0;
    if ( a1 )
    {
      v4 = a1 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          if ( v5 != 1 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x72,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
              (const char *)0x80070057LL);
            std::wstring::_Tidy_deallocate((char **)&v31);
            std::wstring::_Tidy_deallocate(v33);
            return 2147942487LL;
          }
          v7 = 605;
        }
        else
        {
          v7 = 604;
        }
      }
      else
      {
        v7 = 603;
      }
      v8 = Microsoft::Diagnostics::Global::LoadSharedStringResource(v36, v7);
    }
    else
    {
      v8 = Microsoft::Diagnostics::Global::LoadSharedStringResource(v36, 0x25Au);
    }
    std::wstring::operator=((__int64)&v31, (__int64)v8);
    std::wstring::_Tidy_deallocate((char **)v36);
    v9 = &v31;
    if ( v32.m128i_i64[1] >= 8uLL )
      v9 = (__m128i *)v31.m128i_i64[0];
    v10 = v33;
    if ( si128.m128i_i64[1] >= 8uLL )
      v10 = (char **)v33[0];
    *(_QWORD *)&v35[0] = v10;
    *((_QWORD *)&v35[0] + 1) = si128.m128i_i64[0];
    v36[0] = (__m128i)v35[0];
    v11 = Microsoft::Diagnostics::Utils::String::VPrintf(v35, v36, v9);
    std::wstring::operator=((__int64)v33, v11);
    std::wstring::_Tidy_deallocate((char **)v35);
  }
  else
  {
    if ( a1 <= 1 )
    {
      std::wstring::_Tidy_deallocate(v33);
      return 0LL;
    }
    v12 = Microsoft::Diagnostics::Global::LoadSharedStringResource(&v31, 0x25Eu);
    std::wstring::operator=((__int64)v33, (__int64)v12);
  }
  std::wstring::_Tidy_deallocate((char **)&v31);
  ppv = 0LL;
  v13 = CoCreateInstance(
          &GUID_0c9281f9_6da1_4006_8729_de6e6b61581c,
          0LL,
          4u,
          &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
          &ppv);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)v13);
    if ( ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    std::wstring::_Tidy_deallocate(v33);
    return v14;
  }
  v29 = 0LL;
  v15 = *(_QWORD *)ppv;
  v29 = 0LL;
  v16 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(v15 + 24))(ppv, &v29);
  v17 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x90,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)v16);
    if ( v29 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    if ( ppv )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(ppv, *(_QWORD *)ppv);
    std::wstring::_Tidy_deallocate(v33);
    return v17;
  }
  v36[0].m128i_i64[0] = (__int64)L"NonImmersivePackage";
  v36[0].m128i_i64[1] = 19LL;
  v38 = 0LL;
  v39 = 7LL;
  LOWORD(v37[0]) = 0;
  v35[0] = *(_OWORD *)&Microsoft::Diagnostics::ToastNotification::k_systemSettingsAumIdName;
  v31 = *(__m128i *)&Microsoft::Diagnostics::ToastNotification::k_systemSettingsAumIdPath;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(
             HKEY_LOCAL_MACHINE,
             &v31,
             (unsigned __int64)v35,
             (__int64)v37);
  if ( String < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x95,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)String);
LABEL_32:
    std::wstring::assign<std::wstring_view,void>(
      v37,
      (__m128i *)&Microsoft::Diagnostics::ToastNotification::k_settingsPcAppId);
    goto LABEL_33;
  }
  if ( !v38 )
    goto LABEL_32;
LABEL_33:
  v21 = v33;
  if ( si128.m128i_i64[1] >= 8uLL )
    v21 = (char **)v33[0];
  *(_QWORD *)&v35[0] = v21;
  *((_QWORD *)&v35[0] + 1) = si128.m128i_i64[0];
  v31 = (__m128i)v35[0];
  Microsoft::Diagnostics::ToastNotification::BuildToastXml((__int64)v40, &v31, v19, v20);
  *(_QWORD *)&v35[0] = 0LL;
  v28 = 0;
  v22 = v29;
  v23 = *(__int64 (__fastcall **)(__int64, _QWORD *, void **, _QWORD, int, char **, wchar_t *, wchar_t *, _OWORD *, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _DWORD, int *))(*(_QWORD *)v29 + 64LL);
  *(_QWORD *)&v35[0] = 0LL;
  DWORD2(v35[0]) = 0;
  v24 = v40;
  if ( v40[3] >= (char *)8 )
    v24 = (char **)v40[0];
  v25 = v37;
  if ( v39 >= 8 )
    v25 = (void **)v37[0];
  v26 = std::wstring::wstring(&v31, v36);
  if ( v26[3] >= 8uLL )
    v26 = (_QWORD *)*v26;
  v27 = v23(
          v22,
          v26,
          v25,
          0LL,
          1,
          v24,
          Microsoft::Diagnostics::ToastNotification::k_settingsGroup,
          Microsoft::Diagnostics::ToastNotification::k_settingsGroup,
          v35,
          0,
          0,
          0LL,
          0LL,
          0LL,
          0,
          &v28);
  std::wstring::_Tidy_deallocate((char **)&v31);
  if ( v27 >= 0 )
  {
    std::wstring::_Tidy_deallocate(v40);
    std::wstring::_Tidy_deallocate((char **)v37);
    if ( v29 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    if ( ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    std::wstring::_Tidy_deallocate(v33);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB0,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)v27);
    std::wstring::_Tidy_deallocate(v40);
    std::wstring::_Tidy_deallocate((char **)v37);
    if ( v29 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    if ( ppv )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(ppv, *(_QWORD *)ppv);
    std::wstring::_Tidy_deallocate(v33);
    return (unsigned int)v27;
  }
}
