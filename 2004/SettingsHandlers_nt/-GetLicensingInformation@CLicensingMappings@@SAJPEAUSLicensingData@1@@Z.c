/*
 * XREFs of ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x180091884
 * Callers:
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x180090C14 (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC20 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC94 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x180091718 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x180211C50 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     ?GetLastActivationError@CProviderUtils@@SAJPEAJ@Z @ 0x1802120F4 (-GetLastActivationError@CProviderUtils@@SAJPEAJ@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x180212254 (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     ?MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z @ 0x180215B0C (-MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180237158 (memcpy_0.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLicensingMappings::GetLicensingInformation(struct CLicensingMappings::SLicensingData *a1)
{
  int v2; // ebx
  unsigned int v3; // edi
  int v4; // eax
  int v5; // esi
  int v6; // r14d
  int v7; // eax
  int v8; // eax
  int v9; // r10d
  __int16 v10; // ax
  int v11; // esi
  __int64 v12; // rcx
  int v14; // [rsp+28h] [rbp-E0h] BYREF
  int v15[3]; // [rsp+2Ch] [rbp-DCh] BYREF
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
  BOOL v35; // [rsp+6E0h] [rbp+5D8h]
  int v36; // [rsp+6E4h] [rbp+5DCh]
  BOOL v37; // [rsp+6E8h] [rbp+5E0h]
  int v38; // [rsp+6ECh] [rbp+5E4h]

  v27 = -2LL;
  v2 = 0;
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
  v35 = v5 == 1;
  if ( v14 || (v33 = 1, v5 != 2) )
    v33 = 0;
  Src[2] = v16[0];
  v6 = v24;
  Src[1] = v24;
  if ( v20 )
  {
    v7 = StringCchCopyW((char *)v29, 6LL, (char *)v20);
    v3 = v7;
    if ( v7 < 0 )
      goto LABEL_10;
  }
  if ( v19 && (v7 = StringCchCopyW((char *)v30, 260LL, (char *)v19), v3 = v7, v7 < 0)
    || v18 && (v7 = StringCchCopyW((char *)v31, 260LL, (char *)v18), v3 = v7, v7 < 0)
    || v17 && (v7 = StringCchCopyW((char *)v32, 260LL, (char *)v17), v3 = v7, v7 < 0) )
  {
LABEL_10:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
  }
  else
  {
    if ( (unsigned int)(v6 - 4) <= 1 || (v8 = _wcsicmp(String1, L"Volume:GVLK"), v36 = 0, !v8) )
      v36 = 1;
    if ( (int)CProviderUtils::GetLastActivationError(v15) >= 0 && v15[0] < 0 )
    {
      CErrorMapping::MapActivationResultToErrorType(v15[0], (enum CErrorMapping::tagE_ACTIVATION_RESULT_TYPE *)Src);
      if ( v36 )
      {
        if ( v9 == -2147156974 || v9 == -2147024773 )
          goto LABEL_32;
        v10 = HIWORD(v9) & 0x1FFF;
        if ( (HIWORD(v9) & 0x1FFF) == 0xC
          || v10 == 25
          || v10 == 885
          || v9 == -2147024883
          || (v11 = 0, (unsigned int)(v9 + 2147012896) <= 0xBE) )
        {
          v11 = 1;
        }
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
        v3 = 0;
        if ( v11 )
LABEL_32:
          Src[0] = 19;
      }
    }
    v37 = v6 == 8;
    if ( HIDWORD(v25) )
    {
      if ( SHIDWORD(v25) > 0 )
      {
        v12 = 0LL;
        while ( *(_DWORD *)(v12 + v26) != 2 )
        {
          ++v2;
          v12 += 4LL;
          if ( v2 >= SHIDWORD(v25) )
            goto LABEL_41;
        }
        v34 = 1;
      }
    }
    else
    {
      v34 = 0;
    }
LABEL_41:
    v38 = v23;
    memcpy_0(a1, Src, 0x648uLL);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v16);
  return v3;
}
