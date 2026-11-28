/*
 * XREFs of ?DoesUserRegionRequireConsents@@YAJPEA_NPEAW4PrivacyConsentSettingsVersion@@@Z @ 0x1800E6224
 * Callers:
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E5D78 (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEB_WII@Z @ 0x1800C6698 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEB_WII@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DoesUserRegionRequireConsents(bool *a1, enum PrivacyConsentSettingsVersion *a2)
{
  int v3; // edi
  __int64 v4; // rax
  _QWORD *v5; // rbx
  __int64 (__fastcall *v6)(_QWORD *, HSTRING *); // rdi
  int v7; // eax
  LPCWCH *v8; // rbx
  const WCHAR *StringRawBuffer; // rax
  _QWORD *v10; // rcx
  _QWORD *v12; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v14[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v14[1] = -2LL;
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Globalization.GeographicRegion",
    0x27u,
    0x26u);
  v12 = 0LL;
  v3 = RoActivateInstance(v16, v14);
  if ( v3 >= 0 )
  {
    v4 = *(_QWORD *)&GUID_01e9a621_4a64_4ed9_954f_9edeb07bd903.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_01e9a621_4a64_4ed9_954f_9edeb07bd903.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v4 = *(_QWORD *)GUID_01e9a621_4a64_4ed9_954f_9edeb07bd903.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( !v4 )
    {
      v5 = (_QWORD *)v14[0];
      v12 = (_QWORD *)v14[0];
      goto LABEL_8;
    }
    v3 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD **))v14[0])(
           v14[0],
           &GUID_01e9a621_4a64_4ed9_954f_9edeb07bd903,
           &v12);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v14[0] + 16LL))(v14[0]);
  }
  v5 = v12;
LABEL_8:
  if ( v3 >= 0 )
  {
    string = 0LL;
    v6 = *(__int64 (__fastcall **)(_QWORD *, HSTRING *))(*v5 + 64LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v7 = v6(v5, &string);
    v3 = v7;
    if ( v7 >= 0 )
    {
      v8 = (LPCWCH *)&off_18029F6C0;
      while ( 1 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(StringRawBuffer, -1, *v8, -1, 1) == 2 )
          break;
        v8 += 2;
        if ( v8 == (LPCWCH *)&off_18029F8D0 )
        {
          *a1 = 0;
          goto LABEL_17;
        }
      }
      *a1 = 1;
LABEL_17:
      v3 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC0,
        (__int64)"internal\\onecoreuapshell\\inc\\privacyconsenthelpers.h",
        (const char *)(unsigned int)v7);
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
  v10 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v10 + 16LL))(v10, *v10);
  }
  return (unsigned int)v3;
}
