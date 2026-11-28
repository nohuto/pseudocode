/*
 * XREFs of ?DoesUserRegionRequireConsents@@YAJPEA_N@Z @ 0x180010B9C
 * Callers:
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C343C (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJAEBV-.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800C2E84 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DoesUserRegionRequireConsents(bool *a1)
{
  int v2; // ebx
  __int64 v3; // rbx
  int v4; // eax
  bool v5; // di
  LPCWCH *v6; // rbx
  const WCHAR *StringRawBuffer; // rax
  __int64 v8; // rcx
  __int64 v10; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v12[2]; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+70h] [rbp-98h]
  _QWORD v15[64]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v16; // [rsp+278h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+290h] [rbp+188h]

  v12[1] = -2LL;
  v14 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Globalization.GeographicRegion",
    0x27u,
    0x26u);
  v10 = 0LL;
  v2 = RoActivateInstance(v14, v12);
  if ( v2 >= 0 )
  {
    if ( *(_QWORD *)&GUID_01e9a621_4a64_4ed9_954f_9edeb07bd903.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
      && *(_QWORD *)GUID_01e9a621_4a64_4ed9_954f_9edeb07bd903.Data4 == *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
    {
      v10 = v12[0];
    }
    else
    {
      v2 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v12[0])(
             v12[0],
             &GUID_01e9a621_4a64_4ed9_954f_9edeb07bd903,
             &v10);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12[0] + 16LL))(v12[0]);
    }
  }
  if ( v2 >= 0 )
  {
    string = 0LL;
    v3 = v10;
    WindowsDeleteString(0LL);
    string = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v3 + 48LL))(v3, &string);
    v2 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      v15[0] = L"AT";
      v15[1] = L"AUT";
      v15[2] = L"BE";
      v15[3] = L"BEL";
      v15[4] = L"BG";
      v15[5] = L"BGR";
      v15[6] = L"HR";
      v15[7] = L"HRV";
      v15[8] = L"CY";
      v15[9] = L"CYP";
      v15[10] = L"CZ";
      v15[11] = L"CZE";
      v15[12] = L"DK";
      v15[13] = L"DNK";
      v15[14] = L"EE";
      v15[15] = L"EST";
      v15[16] = L"FI";
      v15[17] = L"FIN";
      v15[18] = L"FR";
      v15[19] = L"FRA";
      v15[20] = L"DE";
      v15[21] = L"DEU";
      v15[22] = L"GR";
      v15[23] = L"GRC";
      v15[24] = L"HU";
      v15[25] = L"HUN";
      v15[26] = L"IS";
      v15[27] = L"ISL";
      v15[28] = L"IE";
      v15[29] = L"IRL";
      v15[30] = L"IT";
      v15[31] = L"ITA";
      v15[32] = L"LV";
      v15[33] = L"LVA";
      v15[34] = L"LI";
      v15[35] = L"LIE";
      v15[36] = L"LT";
      v15[37] = L"LTU";
      v15[38] = L"LU";
      v15[39] = L"LUX";
      v15[40] = L"MT";
      v15[41] = L"MLT";
      v15[42] = L"NL";
      v15[43] = L"NLD";
      v15[44] = L"NO";
      v15[45] = L"NOR";
      v15[46] = L"PL";
      v15[47] = L"POL";
      v15[48] = L"PT";
      v15[49] = L"PRT";
      v15[50] = L"RO";
      v15[51] = L"ROU";
      v15[52] = L"SK";
      v15[53] = L"SVK";
      v15[54] = L"SI";
      v15[55] = L"SVN";
      v15[56] = L"ES";
      v15[57] = L"ESP";
      v15[58] = L"SE";
      v15[59] = L"SWE";
      v15[60] = L"CH";
      v15[61] = L"CHE";
      v15[62] = L"GB";
      v15[63] = L"GBR";
      v6 = (LPCWCH *)v15;
      while ( 1 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(StringRawBuffer, -1, *v6, -1, 1) == 2 )
          break;
        if ( ++v6 == (LPCWCH *)&v16 )
          goto LABEL_15;
      }
      v5 = 1;
LABEL_15:
      *a1 = v5;
      v2 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x92,
        (__int64)"internal\\onecoreuapshell\\inc\\privacyconsenthelpers.h",
        (const char *)(unsigned int)v4);
    }
    WindowsDeleteString(string);
    string = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8F,
      (__int64)"internal\\onecoreuapshell\\inc\\privacyconsenthelpers.h",
      (const char *)(unsigned int)v2);
  }
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v2;
}
