/*
 * XREFs of ?DoesUserRegionRequireConsents@@YAJPEA_NPEAW4PrivacyConsentSettingsVersion@@@Z @ 0x1800EB6E4
 * Callers:
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800EB238 (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEB_WII@Z @ 0x1800D1BC8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEB_WII@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DoesUserRegionRequireConsents(bool *a1, enum PrivacyConsentSettingsVersion *a2)
{
  int v3; // ebx
  __int64 v4; // rax
  _QWORD *v5; // rbx
  int v6; // eax
  LPCWCH *v7; // rbx
  const WCHAR *StringRawBuffer; // rax
  _QWORD *v9; // rcx
  _QWORD *v11; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v15; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v13[1] = -2LL;
  v15 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Globalization.GeographicRegion",
    0x27u,
    0x26u);
  v11 = 0LL;
  v3 = RoActivateInstance(v15, v13);
  if ( v3 >= 0 )
  {
    v4 = *(_QWORD *)&GUID_01e9a621_4a64_4ed9_954f_9edeb07bd903.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_01e9a621_4a64_4ed9_954f_9edeb07bd903.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v4 = *(_QWORD *)GUID_01e9a621_4a64_4ed9_954f_9edeb07bd903.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v4 )
    {
      v3 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD **))v13[0])(
             v13[0],
             &GUID_01e9a621_4a64_4ed9_954f_9edeb07bd903,
             &v11);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13[0] + 16LL))(v13[0]);
    }
    else
    {
      v11 = (_QWORD *)v13[0];
    }
  }
  if ( v3 >= 0 )
  {
    string = 0LL;
    v5 = v11;
    WindowsDeleteString(0LL);
    string = 0LL;
    v6 = (*(__int64 (__fastcall **)(_QWORD *, HSTRING *))(*v5 + 64LL))(v5, &string);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v7 = (LPCWCH *)&`DoesUserRegionRequireConsents'::`2'::RegionPrivacyRequirements;
      while ( 1 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(StringRawBuffer, -1, *v7, -1, 1) == 2 )
          break;
        v7 += 2;
        if ( v7 == (LPCWCH *)&off_18026F520 )
        {
          *a1 = 0;
          goto LABEL_16;
        }
      }
      *a1 = 1;
LABEL_16:
      v3 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC0,
        (__int64)"internal\\onecoreuapshell\\inc\\privacyconsenthelpers.h",
        (const char *)(unsigned int)v6);
    }
    WindowsDeleteString(string);
    string = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBD,
      (__int64)"internal\\onecoreuapshell\\inc\\privacyconsenthelpers.h",
      (const char *)(unsigned int)v3);
  }
  v9 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v9 + 16LL))(v9, *v9);
  }
  return (unsigned int)v3;
}
