/*
 * XREFs of ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x1800DBB0C
 * Callers:
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x1800DB1FC (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180019888 (memcpy_0.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180093A44 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800DB824 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?IsNetworkError@CLicensingMappings@@SAJJPEAH@Z @ 0x1800DBDC8 (-IsNetworkError@CLicensingMappings@@SAJJPEAH@Z.c)
 *     ?GetLastActivationError@CProviderUtils@@SAJPEAJ@Z @ 0x18024D208 (-GetLastActivationError@CProviderUtils@@SAJPEAJ@Z.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x18024D294 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18024D818 (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     ?MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z @ 0x180250634 (-MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLicensingMappings::GetLicensingInformation(struct CLicensingMappings::SLicensingData *a1)
{
  int v2; // ebx
  unsigned int v3; // edi
  int v4; // eax
  int v5; // esi
  int v6; // esi
  int IsNetworkError; // eax
  int v8; // eax
  int v9; // r10d
  __int64 v10; // rcx
  int v12; // [rsp+28h] [rbp-E0h] BYREF
  int v13; // [rsp+2Ch] [rbp-DCh] BYREF
  int v14; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int16 *v15[2]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v16; // [rsp+48h] [rbp-C0h]
  unsigned __int16 *v17; // [rsp+50h] [rbp-B8h]
  unsigned __int16 *v18; // [rsp+58h] [rbp-B0h]
  unsigned __int16 *v19; // [rsp+60h] [rbp-A8h]
  wchar_t *String1; // [rsp+68h] [rbp-A0h]
  int v21; // [rsp+70h] [rbp-98h]
  int v22; // [rsp+78h] [rbp-90h]
  int v23; // [rsp+7Ch] [rbp-8Ch]
  __int64 v24; // [rsp+80h] [rbp-88h]
  __int64 v25; // [rsp+88h] [rbp-80h]
  __int64 v26; // [rsp+98h] [rbp-70h]
  _DWORD Src[3]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 v28[6]; // [rsp+B4h] [rbp-54h] BYREF
  unsigned __int16 v29[260]; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int16 v30[260]; // [rsp+2C8h] [rbp+1C0h] BYREF
  unsigned __int16 v31[260]; // [rsp+4D0h] [rbp+3C8h] BYREF
  int v32; // [rsp+6D8h] [rbp+5D0h]
  int v33; // [rsp+6DCh] [rbp+5D4h]
  BOOL v34; // [rsp+6E0h] [rbp+5D8h]
  int v35; // [rsp+6E4h] [rbp+5DCh]
  BOOL v36; // [rsp+6E8h] [rbp+5E0h]
  int v37; // [rsp+6ECh] [rbp+5E4h]

  v26 = -2LL;
  v2 = 0;
  v12 = 0;
  v3 = 0;
  v4 = SLIsWindowsGenuineLocal(&v13);
  if ( v4 < 0 )
    CProviderUtils::LogError(v4, 0x1C27u);
  v15[1] = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  String1 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v5 = 0;
  if ( (int)CProviderUtils::GetLicensingStatus((struct CNameValuePairs::LICENSING_STATUS_INFO *)v15) >= 0 )
    v5 = v21;
  memset_0(Src, 0, 0x648uLL);
  v34 = v5 == 1;
  if ( v13 || (v32 = 1, v5 != 2) )
    v32 = 0;
  Src[2] = v15[0];
  v6 = v23;
  Src[1] = v23;
  if ( v19 )
  {
    IsNetworkError = StringCchCopyW(v28, 6uLL, (size_t *)v19);
    v3 = IsNetworkError;
    if ( IsNetworkError < 0 )
      goto LABEL_10;
  }
  if ( v18 )
  {
    IsNetworkError = StringCchCopyW(v29, 0x104uLL, (size_t *)v18);
    v3 = IsNetworkError;
    if ( IsNetworkError < 0 )
      goto LABEL_10;
  }
  if ( v17 )
  {
    IsNetworkError = StringCchCopyW(v30, 0x104uLL, (size_t *)v17);
    v3 = IsNetworkError;
    if ( IsNetworkError < 0 )
      goto LABEL_10;
  }
  if ( v16 )
  {
    IsNetworkError = StringCchCopyW(v31, 0x104uLL, (size_t *)v16);
    v3 = IsNetworkError;
    if ( IsNetworkError < 0 )
      goto LABEL_10;
  }
  if ( (unsigned int)(v6 - 4) <= 1 || (v8 = _wcsicmp(String1, L"Volume:GVLK"), v35 = 0, !v8) )
    v35 = 1;
  if ( (int)CProviderUtils::GetLastActivationError(&v14) < 0 )
    goto LABEL_28;
  if ( v14 >= 0 )
    goto LABEL_28;
  CErrorMapping::MapActivationResultToErrorType(v14, (enum CErrorMapping::tagE_ACTIVATION_RESULT_TYPE *)Src);
  if ( !v35 )
    goto LABEL_28;
  if ( v9 == -2147156974 || v9 == -2147024773 )
    goto LABEL_27;
  IsNetworkError = CLicensingMappings::IsNetworkError(v9, &v12);
  v3 = IsNetworkError;
  if ( IsNetworkError < 0 )
  {
LABEL_10:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(IsNetworkError);
    goto LABEL_37;
  }
  if ( v12 )
LABEL_27:
    Src[0] = 19;
LABEL_28:
  v36 = v6 == 8;
  if ( HIDWORD(v24) )
  {
    if ( SHIDWORD(v24) > 0 )
    {
      v10 = 0LL;
      while ( *(_DWORD *)(v10 + v25) != 2 )
      {
        ++v2;
        v10 += 4LL;
        if ( v2 >= SHIDWORD(v24) )
          goto LABEL_36;
      }
      v33 = 1;
    }
  }
  else
  {
    v33 = 0;
  }
LABEL_36:
  v37 = v22;
  memcpy_0(a1, Src, 0x648uLL);
LABEL_37:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v15);
  return v3;
}
