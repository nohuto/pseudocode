/*
 * XREFs of ?GetAppcontainerSidFromProcessHandle@AdvertisingIdHelpers@@YAJPEAXPEAGK@Z @ 0x1801E40EC
 * Callers:
 *     ?CheckMsaChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z @ 0x1801E3BA4 (-CheckMsaChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800AD158 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800ADB84 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1AutoResetEvent@Common@@QEAA@XZ @ 0x1800B7E84 (--1AutoResetEvent@Common@@QEAA@XZ.c)
 */

__int64 __fastcall AdvertisingIdHelpers::GetAppcontainerSidFromProcessHandle(
        AdvertisingIdHelpers *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  HANDLE v4; // r9
  const char *v5; // r9
  __int64 v6; // rdx
  unsigned int LastError; // ebx
  int v8; // eax
  DWORD TokenInformationLength; // [rsp+30h] [rbp-29h] BYREF
  LPWSTR StringSid; // [rsp+38h] [rbp-21h] BYREF
  HANDLE TokenHandle[2]; // [rsp+40h] [rbp-19h] BYREF
  PSID TokenInformation[10]; // [rsp+50h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(TokenHandle);
  StringSid = 0LL;
  TokenInformationLength = 76;
  if ( !OpenProcessToken(v4, 8u, TokenHandle) )
  {
    v6 = 219LL;
LABEL_7:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v6,
                  (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
                  v5);
    goto LABEL_11;
  }
  if ( !GetTokenInformation(
          TokenHandle[0],
          TokenAppContainerSid,
          TokenInformation,
          TokenInformationLength,
          &TokenInformationLength) )
  {
    v6 = 225LL;
    goto LABEL_7;
  }
  if ( !ConvertSidToStringSidW(TokenInformation[0], &StringSid) )
  {
    v6 = 229LL;
    goto LABEL_7;
  }
  v8 = StringCchCopyW(a2, 0x80uLL, (size_t *)StringSid);
  LastError = v8;
  if ( v8 >= 0 )
    LastError = 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      234LL,
      (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
      (const char *)(unsigned int)v8);
LABEL_11:
  if ( StringSid )
    LocalFree(StringSid);
  Common::AutoResetEvent::~AutoResetEvent(TokenHandle);
  return LastError;
}
