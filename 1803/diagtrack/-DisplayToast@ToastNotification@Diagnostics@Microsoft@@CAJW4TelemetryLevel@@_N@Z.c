/*
 * XREFs of ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x1800C2EC8
 * Callers:
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C343C (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJAEBV-.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CoInitializeWrapper@@QEAA@K@Z @ 0x180034910 (--0CoInitializeWrapper@@QEAA@K@Z.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8A4 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?BuildToastXml@ToastNotification@Diagnostics@Microsoft@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x1800C2DF0 (-BuildToastXml@ToastNotification@Diagnostics@Microsoft@@CA-AV-$basic_string@GU-$char_traits@G@st.c)
 *     ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGZZ @ 0x1800C39E8 (-VPrintf@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@_ea_1800C39E8.c)
 *     ?LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180182A48 (-LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@st.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::ToastNotification::DisplayToast(unsigned int a1, char a2)
{
  __int64 SharedStringResource; // rax
  unsigned int v4; // ebx
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  UINT v8; // edx
  __int64 v9; // rax
  __int128 *v10; // r8
  __int128 *v11; // rdx
  __int64 v12; // rax
  __int128 *v13; // rcx
  __int64 v14; // rax
  HRESULT v15; // eax
  unsigned __int32 v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  const wchar_t *v19; // rbx
  const wchar_t *v20; // rdi
  _QWORD *v21; // r9
  int v22; // eax
  unsigned int v23; // ebx
  char v24[4]; // [rsp+90h] [rbp-C8h] BYREF
  int v25; // [rsp+94h] [rbp-C4h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp-C0h] BYREF
  DWORD pulDeviceFamily; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+B0h] [rbp-A8h] BYREF
  int v30; // [rsp+B8h] [rbp-A0h]
  __int64 v31; // [rsp+C0h] [rbp-98h]
  __int128 v32; // [rsp+C8h] [rbp-90h] BYREF
  __m128i si128; // [rsp+D8h] [rbp-80h]
  _BYTE v34[32]; // [rsp+E8h] [rbp-70h] BYREF
  __int128 v35; // [rsp+108h] [rbp-50h] BYREF
  __m128i v36; // [rsp+118h] [rbp-40h]
  _QWORD v37[4]; // [rsp+128h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v31 = -2LL;
  try
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v32) = 0;
    if ( a2 )
    {
      SharedStringResource = Microsoft::Diagnostics::Global::LoadSharedStringResource(v34, 0x259u);
      std::wstring::operator=(&v32, SharedStringResource);
      std::wstring::_Tidy_deallocate((__int64)v34);
      v36 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v35) = 0;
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
                (void *)0x78,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
                (const char *)0x80070057LL);
              std::wstring::_Tidy_deallocate((__int64)&v35);
              std::wstring::_Tidy_deallocate((__int64)&v32);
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
        v9 = Microsoft::Diagnostics::Global::LoadSharedStringResource(v34, v8);
      }
      else
      {
        v9 = Microsoft::Diagnostics::Global::LoadSharedStringResource(v34, 0x25Au);
      }
      std::wstring::operator=(&v35, v9);
      std::wstring::_Tidy_deallocate((__int64)v34);
      v10 = &v35;
      if ( v36.m128i_i64[1] >= 8uLL )
        v10 = (__int128 *)v35;
      v11 = &v32;
      if ( si128.m128i_i64[1] >= 8uLL )
        v11 = (__int128 *)v32;
      v12 = Microsoft::Diagnostics::Utils::String::VPrintf(v34, v11, v10);
      std::wstring::operator=(&v32, v12);
      std::wstring::_Tidy_deallocate((__int64)v34);
      v13 = &v35;
    }
    else
    {
      if ( a1 <= 1 )
      {
        std::wstring::_Tidy_deallocate((__int64)&v32);
        return 0LL;
      }
      v14 = Microsoft::Diagnostics::Global::LoadSharedStringResource(v34, 0x25Eu);
      std::wstring::operator=(&v32, v14);
      v13 = (__int128 *)v34;
    }
    std::wstring::_Tidy_deallocate((__int64)v13);
    CoInitializeWrapper::CoInitializeWrapper((CoInitializeWrapper *)v24);
    ppv = 0LL;
    v15 = CoCreateInstance(
            &GUID_0c9281f9_6da1_4006_8729_de6e6b61581c,
            0LL,
            4u,
            &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
            &ppv);
    v16 = v15;
    if ( v15 >= 0 )
    {
      v28 = 0LL;
      v17 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 24LL))(ppv, &v28);
      v18 = v17;
      if ( v17 >= 0 )
      {
        pulDeviceFamily = 15;
        RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
        v19 = L"2a4e62d8-8809-4787-89f8-69d0f01654fb_cw5n1h2txyewy";
        if ( ((pulDeviceFamily - 2) & 0xFFFFFFFD) != 0 )
          v19 = L"NonImmersivePackage";
        v20 = L"2a4e62d8-8809-4787-89f8-69d0f01654fb_cw5n1h2txyewy!App";
        if ( ((pulDeviceFamily - 2) & 0xFFFFFFFD) != 0 )
          v20 = L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel";
        Microsoft::Diagnostics::ToastNotification::BuildToastXml((__int64)v37, &v32);
        v25 = 0;
        v29 = 0LL;
        v30 = 0;
        v21 = v37;
        if ( v37[3] >= 8uLL )
          v21 = (_QWORD *)v37[0];
        v22 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, const wchar_t *, _QWORD, int, _QWORD *, const wchar_t *, const wchar_t *, __int64 *, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _DWORD, int *))(*(_QWORD *)v28 + 64LL))(
                v28,
                v19,
                v20,
                0LL,
                1,
                v21,
                L"PrivacySettings",
                L"PrivacySettings",
                &v29,
                0,
                0,
                0LL,
                0LL,
                0LL,
                0,
                &v25);
        v23 = v22;
        if ( v22 >= 0 )
        {
          std::wstring::_Tidy_deallocate((__int64)v37);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v28);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
          CoUninitialize();
          std::wstring::_Tidy_deallocate((__int64)&v32);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
            (const char *)(unsigned int)v22);
          std::wstring::_Tidy_deallocate((__int64)v37);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v28);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
          CoUninitialize();
          std::wstring::_Tidy_deallocate((__int64)&v32);
          result = v23;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x98,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
          (const char *)(unsigned int)v17);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v28);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
        CoUninitialize();
        std::wstring::_Tidy_deallocate((__int64)&v32);
        result = v18;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x95,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
        (const char *)(unsigned int)v15);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
      CoUninitialize();
      std::wstring::_Tidy_deallocate((__int64)&v32);
      result = v16;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xBB,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
                           v6);
  }
  return result;
}
