/*
 * XREFs of ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x18020FC7C
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180081794 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000192C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180089424 (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?ValueExists@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x1800895FC (-ValueExists@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ @ 0x18008C024 (-STRAPI_Format@@YAJPEAPEAGPEBGZZ.c)
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x18008C064 (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x18008C128 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008C2B0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008C324 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x18008FDA8 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x180210340 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEMErrorHandler::GetActivationErrorDetailsFromCloud(
        unsigned int a1,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  unsigned int v5; // r14d
  unsigned __int16 *v6; // rbx
  DWORD v7; // esi
  __int64 v8; // r12
  int v9; // ecx
  signed int v10; // edi
  int LicensingStatus; // r15d
  __int64 v12; // rcx
  signed int LastError; // eax
  __int64 v14; // rcx
  int Value; // eax
  int v16; // r14d
  HRESULT v17; // eax
  int v18; // eax
  unsigned int v19; // ecx
  unsigned __int16 **v20; // rdx
  unsigned __int16 **v21; // r8
  int ErrorDetailsWithContext; // eax
  _WORD *v23; // rsi
  int StringCch; // eax
  unsigned int v25; // edx
  void *v26; // rsi
  int Internal; // eax
  unsigned int v28; // edx
  DWORD v29; // r8d
  const wchar_t *v30; // rdx
  __int64 v31; // rax
  int v32; // ecx
  HANDLE ProcessHeap; // rax
  const wchar_t **v34; // rsi
  __int64 v35; // rbx
  HANDLE v36; // rax
  unsigned int v39; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v40; // [rsp+40h] [rbp-C8h] BYREF
  DWORD TickCount; // [rsp+44h] [rbp-C4h] BYREF
  struct ERROR_DETAILS *v42; // [rsp+48h] [rbp-C0h] BYREF
  DWORD pdwValue[2]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 *v44; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD *v45; // [rsp+60h] [rbp-A8h]
  __int64 v46; // [rsp+68h] [rbp-A0h]
  _QWORD v47[2]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v48; // [rsp+88h] [rbp-80h]
  __int128 v49; // [rsp+98h] [rbp-70h]
  __int64 v50; // [rsp+A8h] [rbp-60h]
  __int64 v51; // [rsp+C0h] [rbp-48h]
  __int64 v52; // [rsp+C8h] [rbp-40h]
  unsigned __int16 *v53[2]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int16 *v54[2]; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int16 *v55[2]; // [rsp+F8h] [rbp-10h] BYREF
  const wchar_t *v56; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v57[11]; // [rsp+110h] [rbp+8h] BYREF
  _BYTE v58[32]; // [rsp+168h] [rbp+60h] BYREF
  unsigned int *v59; // [rsp+188h] [rbp+80h]
  __int64 v60; // [rsp+190h] [rbp+88h]
  int *v61; // [rsp+198h] [rbp+90h]
  __int64 v62; // [rsp+1A0h] [rbp+98h]
  const wchar_t *v63; // [rsp+1A8h] [rbp+A0h]
  int v64; // [rsp+1B0h] [rbp+A8h]
  int v65; // [rsp+1B4h] [rbp+ACh]
  DWORD *p_TickCount; // [rsp+1B8h] [rbp+B0h]
  __int64 v67; // [rsp+1C0h] [rbp+B8h]
  _BYTE v68[528]; // [rsp+1C8h] [rbp+C0h] BYREF

  v46 = -2LL;
  v45 = a2;
  v5 = a1;
  v56 = L"Edition";
  v57[0] = &pszDefault;
  v57[1] = L"ProductKeyChannel";
  v57[2] = &pszDefault;
  v57[3] = L"NotificationId";
  v57[4] = &pszDefault;
  v57[5] = L"InstallType";
  v57[6] = &pszDefault;
  v57[7] = L"DownlevelActivation";
  v57[8] = &pszDefault;
  v57[9] = L"AllowStoreGetGenuine";
  v57[10] = &pszDefault;
  *(_OWORD *)v53 = 0LL;
  *(_OWORD *)v54 = 0LL;
  *(_OWORD *)v55 = 0LL;
  v6 = 0LL;
  v44 = 0LL;
  v7 = 0;
  pdwValue[0] = 0;
  v47[1] = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v42 = 0LL;
  TickCount = GetTickCount();
  v40 = 0;
  pdwValue[1] = 0;
  v8 = 6LL;
  if ( a2 && a3 )
  {
    LicensingStatus = CProviderUtils::GetLicensingStatus((struct CNameValuePairs::LICENSING_STATUS_INFO *)v47);
    if ( !(unsigned int)BrandingLoadString(L"Basebrd", 11LL, v68, 260LL) )
    {
      LastError = GetLastError();
      if ( LastError )
      {
        v10 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v10 = LastError;
      }
      else
      {
        v10 = -2147467259;
      }
      goto LABEL_51;
    }
    if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::ValueExists(
                v12,
                (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\OOBE",
                (const WCHAR *)L"InstallType",
                (int *)&v39) >= 0
      && v39 )
    {
      Value = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
                v14,
                (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\OOBE",
                (const WCHAR *)L"InstallType",
                pdwValue);
      v10 = Value;
      if ( Value < 0 )
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Value);
        goto LABEL_53;
      }
      v7 = pdwValue[0];
    }
    v16 = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
            v14,
            (const WCHAR *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
            (const WCHAR *)L"DownlevelActivation",
            &v40);
    v17 = STRAPI_Format(v53, L"%s", v68);
    v10 = v17;
    if ( v17 < 0 )
      goto LABEL_16;
    if ( LicensingStatus >= 0 )
    {
      v17 = STRAPI_Format(&v53[1], L"%s", v50);
      v10 = v17;
      if ( v17 < 0 )
        goto LABEL_16;
      v17 = STRAPI_Format(v54, L"%d", LODWORD(v47[0]));
      v10 = v17;
      if ( v17 < 0 )
        goto LABEL_16;
      v17 = STRAPI_Format(&v54[1], L"%d", v7);
      v10 = v17;
      if ( v17 < 0 )
        goto LABEL_16;
    }
    if ( v16 >= 0 && (v17 = STRAPI_Format(v55, L"%d", v40), v10 = v17, v17 < 0)
      || (v17 = SLGetWindowsInformationDWORD(L"Security-SPP-AllowStoreGetGenuine", &pdwValue[1]), v10 = v17, v17 < 0)
      || (v17 = STRAPI_Format(&v55[1], L"%d", pdwValue[1]), v10 = v17, v17 < 0) )
    {
LABEL_16:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v17);
      v5 = a1;
      goto LABEL_53;
    }
    v5 = a1;
    v18 = STRAPI_Format(&v44, L"0x%x", a1);
    v10 = v18;
    if ( v18 < 0 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v18);
      v6 = v44;
      goto LABEL_53;
    }
    v19 = 0;
    v20 = (unsigned __int16 **)v57;
    v21 = v53;
    do
    {
      *v20 = *v21;
      ++v19;
      ++v21;
      v20 += 2;
    }
    while ( v19 < 6 );
    v6 = v44;
    ErrorDetailsWithContext = GetErrorDetailsWithContext(0LL, v44, L"Microsoft-Windows-Activation", 6LL, &v56, &v42);
    v10 = ErrorDetailsWithContext;
    if ( ErrorDetailsWithContext < 0 )
    {
      v9 = ErrorDetailsWithContext;
      goto LABEL_52;
    }
    if ( !v42 || *((_DWORD *)v42 + 10) || (v23 = (_WORD *)*((_QWORD *)v42 + 1), !*v23) )
    {
      v10 = -2147467263;
      goto LABEL_51;
    }
    if ( v23 )
    {
      StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(*((_WORD **)v42 + 1), &v39);
      v10 = StringCch;
      if ( StringCch < 0 )
      {
LABEL_40:
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(StringCch);
LABEL_41:
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
        if ( v10 >= 0 )
        {
          v26 = (void *)*((_QWORD *)v42 + 2);
          if ( v26 )
          {
            Internal = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(*((_WORD **)v42 + 2), &v39);
            v10 = Internal;
            if ( Internal < 0 )
            {
LABEL_47:
              CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Internal);
LABEL_48:
              CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
              if ( v10 >= 0 )
                goto LABEL_53;
              goto LABEL_51;
            }
            v28 = v39;
          }
          else
          {
            v28 = 0;
          }
          Internal = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v26, v28, a3);
          v10 = Internal;
          if ( Internal >= 0 )
            goto LABEL_48;
          goto LABEL_47;
        }
LABEL_51:
        v9 = v10;
        goto LABEL_52;
      }
      v25 = v39;
    }
    else
    {
      v25 = 0;
    }
    StringCch = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v23, v25, v45);
    v10 = StringCch;
    if ( StringCch >= 0 )
      goto LABEL_41;
    goto LABEL_40;
  }
  v9 = -2147024809;
  v10 = -2147024809;
LABEL_52:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
LABEL_53:
  v29 = GetTickCount() - TickCount;
  v30 = L"Unknown";
  if ( v42 )
    v30 = *(const wchar_t **)v42;
  if ( (unsigned int)dword_180389F60 > 5
    && (qword_180389F70 & 0x400000000000LL) != 0
    && (qword_180389F78 & 0x400000000000LL) == qword_180389F78 )
  {
    TickCount = v29;
    v39 = v10;
    v40 = v5;
    p_TickCount = &TickCount;
    v67 = 4LL;
    if ( v30 )
    {
      v31 = -1LL;
      do
        ++v31;
      while ( v30[v31] );
      v32 = 2 * v31 + 2;
    }
    else
    {
      v30 = (const wchar_t *)&pszDefault;
      v32 = 2;
    }
    v63 = v30;
    v64 = v32;
    v65 = 0;
    v61 = (int *)&v39;
    v62 = 4LL;
    v59 = &v40;
    v60 = 4LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_180389F60,
      (unsigned __int8 *)dword_18033125E,
      0LL,
      0LL,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v58);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
  if ( v42 )
  {
    FreeErrorDetails(v42);
    v42 = 0LL;
  }
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v47);
  if ( v6 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6 - 2);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  }
  v34 = &v56;
  do
  {
    --v8;
    v35 = (__int64)*--v34;
    if ( *v34 )
    {
      v36 = GetProcessHeap();
      HeapFree(v36, 0, (LPVOID)(v35 - 4));
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      *v34 = 0LL;
    }
  }
  while ( v8 );
  return (unsigned int)v10;
}
