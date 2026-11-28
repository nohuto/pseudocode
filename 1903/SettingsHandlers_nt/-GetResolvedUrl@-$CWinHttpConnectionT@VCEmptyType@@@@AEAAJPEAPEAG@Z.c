/*
 * XREFs of ?GetResolvedUrl@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z @ 0x18021F4DC
 * Callers:
 *     ?WinHttpStatusCallback@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z @ 0x180220A6C (-WinHttpStatusCallback@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$SafeCastNumber@_KK@@YAJ_KPEAK@Z @ 0x1800EC2C8 (--$SafeCastNumber@_KK@@YAJ_KPEAK@Z.c)
 *     ??1DH_SSTRING@@QEAA@XZ @ 0x1800EE16C (--1DH_SSTRING@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EE93C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateCchBufferN@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z @ 0x1800EEA5C (-CreateCchBufferN@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F2BDC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::GetResolvedUrl(__int64 a1, _QWORD *a2)
{
  void *v4; // rcx
  int v5; // ecx
  signed int v6; // ebx
  signed int LastError; // eax
  int v8; // eax
  __int64 v9; // rcx
  LPVOID v10; // rdi
  signed int v11; // eax
  DWORD dwBufferLength; // [rsp+50h] [rbp+8h] BYREF
  int v14; // [rsp+60h] [rbp+18h] BYREF
  LPVOID lpBuffer; // [rsp+68h] [rbp+20h] BYREF

  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&lpBuffer);
  v4 = *(void **)(a1 + 128);
  dwBufferLength = 0;
  if ( WinHttpQueryHeaders(v4, 0xFFFFu, L"Location", 0LL, &dwBufferLength, 0LL) )
    goto LABEL_2;
  LastError = GetLastError();
  v6 = LastError;
  if ( LastError == 122 )
  {
    if ( (dwBufferLength & 0xFFFFFFFE) == 0 )
    {
LABEL_2:
      v5 = -2147418113;
      v6 = -2147418113;
LABEL_3:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
      goto LABEL_20;
    }
    v8 = SafeCastNumber<unsigned __int64,unsigned long>((unsigned __int64)dwBufferLength >> 1, &v14);
    v6 = v8;
    if ( v8 < 0
      || (v8 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateCchBufferN(v9, v14, &lpBuffer),
          v6 = v8,
          v8 < 0) )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
    if ( v6 >= 0 )
    {
      v10 = lpBuffer;
      if ( WinHttpQueryHeaders(*(HINTERNET *)(a1 + 128), 0xFFFFu, L"Location", lpBuffer, &dwBufferLength, 0LL) )
      {
        lpBuffer = 0LL;
        *a2 = v10;
        goto LABEL_20;
      }
      v11 = GetLastError();
      v6 = v11;
      if ( v11 )
      {
        if ( v11 > 0 )
          v6 = (unsigned __int16)v11 | 0x80070000;
      }
      else
      {
        v6 = -2147467259;
      }
    }
LABEL_8:
    v5 = v6;
    goto LABEL_3;
  }
  if ( LastError > 0 )
    v6 = (unsigned __int16)LastError | 0x80070000;
  if ( v6 < 0 )
    goto LABEL_8;
LABEL_20:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&lpBuffer);
  return (unsigned int)v6;
}
