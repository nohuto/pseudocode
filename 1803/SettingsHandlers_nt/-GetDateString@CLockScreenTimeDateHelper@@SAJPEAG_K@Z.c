/*
 * XREFs of ?GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x18020B75C
 * Callers:
 *     ?GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180192B60 (-GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008E770 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800DAED0 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?CreateDateString@CLockScreenTimeDateHelper@@SAJPEAUIDateTimeFormatterFactory@DateTimeFormatting@Globalization@Windows@@AEBU_SYSTEMTIME@@PEBG2222_N2W4YearFormat@345@W4MonthFormat@345@W4DayFormat@345@W4DayOfWeekFormat@345@PEAPEAG@Z @ 0x18020B6B8 (-CreateDateString@CLockScreenTimeDateHelper@@SAJPEAUIDateTimeFormatterFactory@DateTimeFormatting.c)
 */

__int64 __fastcall CLockScreenTimeDateHelper::GetDateString(unsigned __int16 *a1)
{
  HSTRING v2; // rbx
  int ActivationFactory; // eax
  unsigned int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // eax
  __int64 v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-39h]
  __int64 v11; // [rsp+28h] [rbp-31h]
  __int64 v12; // [rsp+30h] [rbp-29h]
  __int64 v13; // [rsp+38h] [rbp-21h]
  __int64 v14; // [rsp+40h] [rbp-19h]
  __int64 v15; // [rsp+48h] [rbp-11h]
  __int64 v16; // [rsp+50h] [rbp-9h]
  __int64 v17; // [rsp+58h] [rbp-1h]
  __int64 v18; // [rsp+60h] [rbp+7h]
  __int64 *v19; // [rsp+70h] [rbp+17h] BYREF
  HSTRING string; // [rsp+78h] [rbp+1Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+27h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+98h] [rbp+3Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  GetLocalTime(&SystemTime);
  v19 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.Globalization.DateTimeFormatting.DateTimeFormatter",
         0x3Au,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v2 = string;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  ActivationFactory = RoGetActivationFactory(v2, &GUID_ec8d8a53_1a2e_412d_8815_3b745fb1a2a0, &v19);
  v4 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    string = 0LL;
    *(_OWORD *)&hstringHeader.Reserved.Reserved1 = 0uLL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&string);
    hstringHeader.Reserved.Reserved1 = (PVOID)-1LL;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
    v7 = CLockScreenTimeDateHelper::CreateDateString(
           v19,
           &SystemTime,
           v5,
           v6,
           v10,
           v11,
           v12,
           v13,
           v14,
           v15,
           v16,
           v17,
           v18,
           (unsigned __int16 **)&string);
    v4 = v7;
    if ( v7 >= 0 )
    {
      v7 = StringCchCopyW(a1, 0x104uLL, (size_t *)string);
      v4 = v7;
      if ( v7 >= 0 )
      {
        v4 = 0;
        goto LABEL_11;
      }
      v8 = 127LL;
    }
    else
    {
      v8 = 125LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\lib\\lockscreentimedate\\lockscreentimedate.cpp",
      (const char *)(unsigned int)v7);
LABEL_11:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&string);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    109LL,
    (__int64)"shell\\lib\\lockscreentimedate\\lockscreentimedate.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return v4;
}
