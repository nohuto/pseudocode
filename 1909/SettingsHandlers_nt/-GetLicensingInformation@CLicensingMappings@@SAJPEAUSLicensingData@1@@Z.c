/*
 * XREFs of ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x1800F87A8
 * Callers:
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x1800F7EFC (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180019D48 (memcpy_0.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800ADB84 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EF30C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F35AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800F84C0 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?IsNetworkError@CLicensingMappings@@SAJJPEAH@Z @ 0x1800F8A64 (-IsNetworkError@CLicensingMappings@@SAJJPEAH@Z.c)
 *     ?GetLastActivationError@CProviderUtils@@SAJPEAJ@Z @ 0x18021E944 (-GetLastActivationError@CProviderUtils@@SAJPEAJ@Z.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x18021E9D0 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18021EF48 (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     ?MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z @ 0x180221D34 (-MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLicensingMappings::GetLicensingInformation(struct CLicensingMappings::SLicensingData *a1)
{
  int v2; // ebx
  unsigned int v3; // edi
  int v4; // eax
  int v5; // esi
  int v6; // eax
  int v7; // esi
  int IsNetworkError; // eax
  int v9; // eax
  int v10; // r10d
  __int64 v11; // rcx
  int v13; // [rsp+28h] [rbp-E0h] BYREF
  int v14; // [rsp+2Ch] [rbp-DCh] BYREF
  int v15; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int16 *v16[2]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v17; // [rsp+48h] [rbp-C0h]
  unsigned __int16 *v18; // [rsp+50h] [rbp-B8h]
  unsigned __int16 *v19; // [rsp+58h] [rbp-B0h]
  unsigned __int16 *v20; // [rsp+60h] [rbp-A8h]
  wchar_t *String1; // [rsp+68h] [rbp-A0h]
  int v22; // [rsp+70h] [rbp-98h]
  int v23; // [rsp+78h] [rbp-90h]
  int v24; // [rsp+7Ch] [rbp-8Ch]
  __int64 v25; // [rsp+80h] [rbp-88h]
  __int64 v26; // [rsp+88h] [rbp-80h]
  __int64 v27; // [rsp+98h] [rbp-70h]
  _DWORD Src[3]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 v29[6]; // [rsp+B4h] [rbp-54h] BYREF
  unsigned __int16 v30[260]; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int16 v31[260]; // [rsp+2C8h] [rbp+1C0h] BYREF
  unsigned __int16 v32[260]; // [rsp+4D0h] [rbp+3C8h] BYREF
  int v33; // [rsp+6D8h] [rbp+5D0h]
  int v34; // [rsp+6DCh] [rbp+5D4h]
  int v35; // [rsp+6E0h] [rbp+5D8h]
  int v36; // [rsp+6E4h] [rbp+5DCh]
  BOOL v37; // [rsp+6E8h] [rbp+5E0h]
  int v38; // [rsp+6ECh] [rbp+5E4h]

  v27 = -2LL;
  v2 = 0;
  v13 = 0;
  v3 = 0;
  v4 = SLIsWindowsGenuineLocal(&v14);
  if ( v4 < 0 )
    CProviderUtils::LogError(v4, 0x1C27u);
  v16[1] = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  String1 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v5 = 0;
  if ( (int)CProviderUtils::GetLicensingStatus((struct CNameValuePairs::LICENSING_STATUS_INFO *)v16) >= 0 )
    v5 = v22;
  memset_0(Src, 0, 0x648uLL);
  v6 = v35;
  if ( v5 == 1 )
    v6 = 1;
  v35 = v6;
  if ( v14 || (v33 = 1, v5 != 2) )
    v33 = 0;
  Src[2] = v16[0];
  v7 = v24;
  Src[1] = v24;
  if ( v20 )
  {
    IsNetworkError = StringCchCopyW(v29, 6uLL, (size_t *)v20);
    v3 = IsNetworkError;
    if ( IsNetworkError < 0 )
      goto LABEL_12;
  }
  if ( v19 )
  {
    IsNetworkError = StringCchCopyW(v30, 0x104uLL, (size_t *)v19);
    v3 = IsNetworkError;
    if ( IsNetworkError < 0 )
      goto LABEL_12;
  }
  if ( v18 )
  {
    IsNetworkError = StringCchCopyW(v31, 0x104uLL, (size_t *)v18);
    v3 = IsNetworkError;
    if ( IsNetworkError < 0 )
      goto LABEL_12;
  }
  if ( v17 )
  {
    IsNetworkError = StringCchCopyW(v32, 0x104uLL, (size_t *)v17);
    v3 = IsNetworkError;
    if ( IsNetworkError < 0 )
      goto LABEL_12;
  }
  if ( (unsigned int)(v7 - 4) <= 1 || (v9 = _wcsicmp(String1, L"Volume:GVLK"), v36 = 0, !v9) )
    v36 = 1;
  if ( (int)CProviderUtils::GetLastActivationError(&v15) < 0 )
    goto LABEL_30;
  if ( v15 >= 0 )
    goto LABEL_30;
  CErrorMapping::MapActivationResultToErrorType(v15, (enum CErrorMapping::tagE_ACTIVATION_RESULT_TYPE *)Src);
  if ( !v36 )
    goto LABEL_30;
  if ( v10 == -2147156974 || v10 == -2147024773 )
    goto LABEL_29;
  IsNetworkError = CLicensingMappings::IsNetworkError(v10, &v13);
  v3 = IsNetworkError;
  if ( IsNetworkError < 0 )
  {
LABEL_12:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(IsNetworkError);
    goto LABEL_39;
  }
  if ( v13 )
LABEL_29:
    Src[0] = 19;
LABEL_30:
  v37 = v7 == 8;
  if ( HIDWORD(v25) )
  {
    if ( SHIDWORD(v25) > 0 )
    {
      v11 = 0LL;
      while ( *(_DWORD *)(v11 + v26) != 2 )
      {
        ++v2;
        v11 += 4LL;
        if ( v2 >= SHIDWORD(v25) )
          goto LABEL_38;
      }
      v34 = 1;
    }
  }
  else
  {
    v34 = 0;
  }
LABEL_38:
  v38 = v23;
  memcpy_0(a1, Src, 0x648uLL);
LABEL_39:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v16);
  return v3;
}
