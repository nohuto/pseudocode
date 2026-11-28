/*
 * XREFs of ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x1800EAB20
 * Callers:
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800EB238 (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005F094 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?BuildToastXml@ToastNotification@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800EAA08 (-BuildToastXml@ToastNotification@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@ZZ @ 0x1800EBBD0 (-VPrintf@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@__ea_1800EBBD0.c)
 *     ?LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1801D7F34 (-LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 */

// Hidden C++ exception states: #wind=9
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
  __m128i *v11; // r8
  __int64 v12; // rax
  __m128i *v13; // rcx
  __int64 v14; // rax
  HRESULT v15; // eax
  unsigned __int32 v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  __int128 *v19; // rax
  __int64 v20; // rbx
  char *v21; // r11
  char *v22; // r10
  _QWORD *v23; // r9
  char *v24; // r8
  char *v25; // rdx
  int v26; // ebx
  int v27; // [rsp+90h] [rbp-148h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp-140h] BYREF
  __int64 v29[2]; // [rsp+A0h] [rbp-138h] BYREF
  __m128i v30; // [rsp+B0h] [rbp-128h] BYREF
  __m128i v31; // [rsp+C0h] [rbp-118h] BYREF
  __int64 v32; // [rsp+D0h] [rbp-108h]
  char v33[16]; // [rsp+D8h] [rbp-100h] BYREF
  __m128i v34; // [rsp+E8h] [rbp-F0h]
  __int128 v35; // [rsp+F8h] [rbp-E0h] BYREF
  __m128i si128; // [rsp+108h] [rbp-D0h]
  __m128i v37; // [rsp+120h] [rbp-B8h] BYREF
  __m128i v38; // [rsp+130h] [rbp-A8h]
  char v39[16]; // [rsp+140h] [rbp-98h] BYREF
  __m128i v40; // [rsp+150h] [rbp-88h]
  char v41[16]; // [rsp+160h] [rbp-78h] BYREF
  __m128i v42; // [rsp+170h] [rbp-68h]
  char v43[16]; // [rsp+180h] [rbp-58h] BYREF
  __m128i v44; // [rsp+190h] [rbp-48h]
  _QWORD v45[4]; // [rsp+1A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v32 = -2LL;
  try
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v35) = 0;
    if ( a2 )
    {
      SharedStringResource = Microsoft::Diagnostics::Global::LoadSharedStringResource(v33, 0x259u);
      std::wstring::operator=(&v35, SharedStringResource);
      std::wstring::_Tidy_deallocate((__int64)v33);
      v38 = _mm_load_si128((const __m128i *)&_xmm);
      v37.m128i_i16[0] = 0;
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
              std::wstring::_Tidy_deallocate((__int64)&v37);
              std::wstring::_Tidy_deallocate((__int64)&v35);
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
        v9 = Microsoft::Diagnostics::Global::LoadSharedStringResource(v33, v8);
      }
      else
      {
        v9 = Microsoft::Diagnostics::Global::LoadSharedStringResource(v33, 0x25Au);
      }
      std::wstring::operator=(&v37, v9);
      std::wstring::_Tidy_deallocate((__int64)v33);
      v10 = &v35;
      if ( si128.m128i_i64[1] >= 8uLL )
        v10 = (__int128 *)v35;
      v30.m128i_i64[0] = (__int64)v10;
      v30.m128i_i64[1] = si128.m128i_i64[0];
      v31 = v30;
      v11 = &v37;
      if ( v38.m128i_i64[1] >= 8uLL )
        v11 = (__m128i *)v37.m128i_i64[0];
      v12 = Microsoft::Diagnostics::Utils::String::VPrintf(v33, &v31, v11);
      std::wstring::operator=(&v35, v12);
      std::wstring::_Tidy_deallocate((__int64)v33);
      v13 = &v37;
    }
    else
    {
      if ( a1 <= 1 )
      {
        std::wstring::_Tidy_deallocate((__int64)&v35);
        return 0LL;
      }
      v14 = Microsoft::Diagnostics::Global::LoadSharedStringResource(v33, 0x25Eu);
      std::wstring::operator=(&v35, v14);
      v13 = (__m128i *)v33;
    }
    std::wstring::_Tidy_deallocate((__int64)v13);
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
      v29[0] = 0LL;
      v17 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 24LL))(ppv, v29);
      v18 = v17;
      if ( v17 >= 0 )
      {
        v31 = *(__m128i *)&Microsoft::Diagnostics::ToastNotification::k_settingsPcAppId;
        v19 = &v35;
        if ( si128.m128i_i64[1] >= 8uLL )
          v19 = (__int128 *)v35;
        v30.m128i_i64[0] = (__int64)v19;
        v30.m128i_i64[1] = si128.m128i_i64[0];
        v37 = v30;
        Microsoft::Diagnostics::ToastNotification::BuildToastXml((__int64)v45, &v37);
        v27 = 0;
        v30.m128i_i64[0] = 0LL;
        v30.m128i_i32[2] = 0;
        v37 = *(__m128i *)&Microsoft::Diagnostics::ToastNotification::k_settingsGroup;
        v20 = v29[0];
        v34 = _mm_load_si128((const __m128i *)&_xmm);
        *(_WORD *)v33 = 0;
        std::wstring::assign(v33, Microsoft::Diagnostics::ToastNotification::k_settingsGroup, 0xFuLL);
        v44 = _mm_load_si128((const __m128i *)&_xmm);
        *(_WORD *)v43 = 0;
        std::wstring::assign(v43, (const void *)v37.m128i_i64[0], v37.m128i_u64[1]);
        v42 = _mm_load_si128((const __m128i *)&_xmm);
        *(_WORD *)v41 = 0;
        std::wstring::assign(v41, (const void *)v31.m128i_i64[0], v31.m128i_u64[1]);
        v40 = _mm_load_si128((const __m128i *)&_xmm);
        *(_WORD *)v39 = 0;
        std::wstring::assign(v39, L"NonImmersivePackage", 0x13uLL);
        v21 = v33;
        if ( v34.m128i_i64[1] >= 8uLL )
          v21 = *(char **)v33;
        v22 = v43;
        if ( v44.m128i_i64[1] >= 8uLL )
          v22 = *(char **)v43;
        v23 = v45;
        if ( v45[3] >= 8uLL )
          v23 = (_QWORD *)v45[0];
        v24 = v41;
        if ( v42.m128i_i64[1] >= 8uLL )
          v24 = *(char **)v41;
        v25 = v39;
        if ( v40.m128i_i64[1] >= 8uLL )
          v25 = *(char **)v39;
        v26 = (*(__int64 (__fastcall **)(__int64, char *, char *, _QWORD, int, _QWORD *, char *, char *, __m128i *, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _DWORD, int *))(*(_QWORD *)v20 + 64LL))(
                v20,
                v25,
                v24,
                0LL,
                1,
                v23,
                v22,
                v21,
                &v30,
                0,
                0,
                0LL,
                0LL,
                0LL,
                0,
                &v27);
        std::wstring::_Tidy_deallocate((__int64)v39);
        std::wstring::_Tidy_deallocate((__int64)v41);
        std::wstring::_Tidy_deallocate((__int64)v43);
        std::wstring::_Tidy_deallocate((__int64)v33);
        if ( v26 >= 0 )
        {
          std::wstring::_Tidy_deallocate((__int64)v45);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(v29);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
          std::wstring::_Tidy_deallocate((__int64)&v35);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xAC,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
            (const char *)(unsigned int)v26);
          std::wstring::_Tidy_deallocate((__int64)v45);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(v29);
          wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
          std::wstring::_Tidy_deallocate((__int64)&v35);
          result = (unsigned int)v26;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x90,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
          (const char *)(unsigned int)v17);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(v29);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
        std::wstring::_Tidy_deallocate((__int64)&v35);
        result = v18;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
        (const char *)(unsigned int)v15);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
      std::wstring::_Tidy_deallocate((__int64)&v35);
      result = v16;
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
