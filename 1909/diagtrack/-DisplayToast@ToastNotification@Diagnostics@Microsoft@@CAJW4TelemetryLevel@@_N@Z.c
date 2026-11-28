/*
 * XREFs of ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x1800E5750
 * Callers:
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E5D78 (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180059EC0 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?BuildToastXml@ToastNotification@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800E5668 (-BuildToastXml@ToastNotification@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@ZZ @ 0x1800E66E8 (-VPrintf@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@__ea_1800E66E8.c)
 *     ?LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1801E1F74 (-LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::ToastNotification::DisplayToast(unsigned int a1, char a2)
{
  __int64 SharedStringResource; // rax
  unsigned int v4; // ebx
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  UINT v8; // edx
  __int64 v9; // rax
  __int128 *v10; // rax
  __int128 *v11; // r8
  __int64 v12; // rax
  __int64 v13; // rax
  HRESULT Instance; // eax
  unsigned __int32 v15; // ebx
  __int64 v16; // rax
  int v17; // eax
  unsigned int v18; // ebx
  __int128 *v19; // rax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, _QWORD *, _QWORD *, _QWORD, int, _QWORD *, wchar_t *, wchar_t *, _OWORD *, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _DWORD, int *); // rsi
  _QWORD *v22; // rdi
  _QWORD *v23; // rax
  _QWORD *v24; // rdx
  int v25; // ebx
  int v26; // [rsp+90h] [rbp-118h] BYREF
  __int64 v27; // [rsp+98h] [rbp-110h] BYREF
  LPVOID ppv[2]; // [rsp+A0h] [rbp-108h] BYREF
  __int128 v29; // [rsp+B0h] [rbp-F8h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-E8h]
  _OWORD v31[2]; // [rsp+D0h] [rbp-D8h] BYREF
  _OWORD v32[2]; // [rsp+F0h] [rbp-B8h] BYREF
  __int128 v33; // [rsp+110h] [rbp-98h] BYREF
  __m128i v34; // [rsp+120h] [rbp-88h]
  _QWORD v35[4]; // [rsp+130h] [rbp-78h] BYREF
  _BYTE v36[32]; // [rsp+150h] [rbp-58h] BYREF
  _BYTE v37[32]; // [rsp+170h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  ppv[1] = (LPVOID)-2LL;
  try
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v29) = 0;
    if ( a2 )
    {
      SharedStringResource = Microsoft::Diagnostics::Global::LoadSharedStringResource(v32, 0x259u);
      std::wstring::operator=(&v29, SharedStringResource);
      std::wstring::_Tidy_deallocate((__int64)v32);
      v34 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v33) = 0;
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
              std::wstring::_Tidy_deallocate((__int64)&v33);
              std::wstring::_Tidy_deallocate((__int64)&v29);
              return 2147942487LL;
            }
            v8 = 605;
          }
          else
          {
            v8 = 604;
          }
        }
        else
        {
          v8 = 603;
        }
        v9 = Microsoft::Diagnostics::Global::LoadSharedStringResource(v32, v8);
      }
      else
      {
        v9 = Microsoft::Diagnostics::Global::LoadSharedStringResource(v32, 0x25Au);
      }
      std::wstring::operator=(&v33, v9);
      std::wstring::_Tidy_deallocate((__int64)v32);
      v10 = &v29;
      if ( si128.m128i_i64[1] >= 8uLL )
        v10 = (__int128 *)v29;
      *(_QWORD *)&v31[0] = v10;
      *((_QWORD *)&v31[0] + 1) = si128.m128i_i64[0];
      v32[0] = v31[0];
      v11 = &v33;
      if ( v34.m128i_i64[1] >= 8uLL )
        v11 = (__int128 *)v33;
      v12 = Microsoft::Diagnostics::Utils::String::VPrintf(v31, v32, v11);
      std::wstring::operator=(&v29, v12);
      std::wstring::_Tidy_deallocate((__int64)v31);
    }
    else
    {
      if ( a1 <= 1 )
      {
        std::wstring::_Tidy_deallocate((__int64)&v29);
        return 0LL;
      }
      v13 = Microsoft::Diagnostics::Global::LoadSharedStringResource(&v33, 0x25Eu);
      std::wstring::operator=(&v29, v13);
    }
    std::wstring::_Tidy_deallocate((__int64)&v33);
    ppv[0] = 0LL;
    Instance = CoCreateInstance(
                 &GUID_0c9281f9_6da1_4006_8729_de6e6b61581c,
                 0LL,
                 4u,
                 &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
                 ppv);
    v15 = Instance;
    if ( Instance >= 0 )
    {
      v27 = 0LL;
      v16 = *(_QWORD *)ppv[0];
      v27 = 0LL;
      v17 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(v16 + 24))(ppv[0], &v27);
      v18 = v17;
      if ( v17 >= 0 )
      {
        *(_QWORD *)&v32[0] = L"NonImmersivePackage";
        *((_QWORD *)&v32[0] + 1) = 19LL;
        v33 = *(_OWORD *)&Microsoft::Diagnostics::ToastNotification::k_settingsPcAppId;
        v19 = &v29;
        if ( si128.m128i_i64[1] >= 8uLL )
          v19 = (__int128 *)v29;
        *(_QWORD *)&v31[0] = v19;
        *((_QWORD *)&v31[0] + 1) = si128.m128i_i64[0];
        Microsoft::Diagnostics::ToastNotification::BuildToastXml((__int64)v35, (const void **)v31);
        *(_QWORD *)&v31[0] = 0LL;
        v26 = 0;
        v20 = v27;
        v21 = *(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD *, _QWORD, int, _QWORD *, wchar_t *, wchar_t *, _OWORD *, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _DWORD, int *))(*(_QWORD *)v27 + 64LL);
        *(_QWORD *)&v31[0] = 0LL;
        DWORD2(v31[0]) = 0;
        v22 = (_QWORD *)std::wstring::wstring((__int64)v37, (const void **)&v33);
        v23 = (_QWORD *)std::wstring::wstring((__int64)v36, (const void **)v32);
        v24 = v35;
        if ( v35[3] >= 8uLL )
          v24 = (_QWORD *)v35[0];
        if ( v22[3] >= 8uLL )
          v22 = (_QWORD *)*v22;
        if ( v23[3] >= 8uLL )
          v23 = (_QWORD *)*v23;
        v25 = v21(
                v20,
                v23,
                v22,
                0LL,
                1,
                v24,
                Microsoft::Diagnostics::ToastNotification::k_settingsGroup,
                Microsoft::Diagnostics::ToastNotification::k_settingsGroup,
                v31,
                0,
                0,
                0LL,
                0LL,
                0LL,
                0,
                &v26);
        std::wstring::_Tidy_deallocate((__int64)v36);
        std::wstring::_Tidy_deallocate((__int64)v37);
        if ( v25 >= 0 )
        {
          std::wstring::_Tidy_deallocate((__int64)v35);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v27);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppv);
          std::wstring::_Tidy_deallocate((__int64)&v29);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xAC,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
            (const char *)(unsigned int)v25);
          std::wstring::_Tidy_deallocate((__int64)v35);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v27);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppv);
          std::wstring::_Tidy_deallocate((__int64)&v29);
          result = (unsigned int)v25;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x90,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
          (const char *)(unsigned int)v17);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v27);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppv);
        std::wstring::_Tidy_deallocate((__int64)&v29);
        result = v18;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
        (const char *)(unsigned int)Instance);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppv);
      std::wstring::_Tidy_deallocate((__int64)&v29);
      result = v15;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB0,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
                           v6);
  }
  return result;
}
