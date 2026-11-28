/*
 * XREFs of ?DoesUserRegionRequireConsents@@YAJPEA_NPEAW4PrivacyConsentSettingsVersion@@@Z @ 0x1801D3D88
 * Callers:
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D36DC (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEB_WII@Z @ 0x180151048 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEB_WII@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DoesUserRegionRequireConsents(bool *a1, enum PrivacyConsentSettingsVersion *a2)
{
  int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 (__fastcall *v8)(__int64, HSTRING *); // rdi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rcx
  wchar_t **i; // rdi
  wchar_t *v13; // rbx
  const WCHAR *StringRawBuffer; // rax
  __int64 v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-38h] BYREF
  __int64 v18; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v20; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v20 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Globalization.GeographicRegion",
    0x27u,
    0x26u);
  v16 = 0LL;
  v3 = RoActivateInstance(v20, &v18);
  if ( v3 >= 0 )
  {
    v4 = *(_QWORD *)&GUID_01e9a621_4a64_4ed9_954f_9edeb07bd903.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_01e9a621_4a64_4ed9_954f_9edeb07bd903.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v4 = *(_QWORD *)GUID_01e9a621_4a64_4ed9_954f_9edeb07bd903.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( !v4 )
    {
      v5 = v18;
      v16 = v18;
      goto LABEL_8;
    }
    v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v18)(
           v18,
           &GUID_01e9a621_4a64_4ed9_954f_9edeb07bd903,
           &v16);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  v5 = v16;
LABEL_8:
  if ( v3 >= 0 )
  {
    string = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 64LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v9 = v8(v5, &string);
    v10 = v9;
    if ( v9 >= 0 )
    {
      for ( i = &`DoesUserRegionRequireConsents'::`2'::RegionPrivacyRequirements; i != &off_1802D9090; i += 2 )
      {
        v13 = *i;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(StringRawBuffer, -1, (LPCWCH)v13, -1, 1) == 2 )
        {
          *a1 = 1;
          goto LABEL_22;
        }
      }
      *a1 = 0;
LABEL_22:
      WindowsDeleteString(string);
      string = 0LL;
      v15 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC4,
        (__int64)"onecoreuap\\internal\\shell\\inc\\privacyconsenthelpers.h",
        (const char *)(unsigned int)v9);
      WindowsDeleteString(string);
      string = 0LL;
      v11 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC1,
      (__int64)"onecoreuap\\internal\\shell\\inc\\privacyconsenthelpers.h",
      (const char *)(unsigned int)v3);
    v6 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    return (unsigned int)v3;
  }
}
