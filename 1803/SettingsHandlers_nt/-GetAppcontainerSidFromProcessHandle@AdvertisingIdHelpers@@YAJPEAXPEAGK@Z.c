/*
 * XREFs of ?GetAppcontainerSidFromProcessHandle@AdvertisingIdHelpers@@YAJPEAXPEAGK@Z @ 0x18020F1E8
 * Callers:
 *     ?CheckMsaChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z @ 0x18020ECA0 (-CheckMsaChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18008DDFC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008E770 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall AdvertisingIdHelpers::GetAppcontainerSidFromProcessHandle(
        AdvertisingIdHelpers *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  const char *v4; // r9
  __int64 v5; // rdx
  unsigned int LastError; // ebx
  int v7; // eax
  DWORD TokenInformationLength; // [rsp+30h] [rbp-29h] BYREF
  LPWSTR StringSid; // [rsp+38h] [rbp-21h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp-19h] BYREF
  PSID TokenInformation[10]; // [rsp+50h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  TokenHandle = 0LL;
  StringSid = 0LL;
  TokenInformationLength = 76;
  if ( !OpenProcessToken(this, 8u, &TokenHandle) )
  {
    v5 = 219LL;
LABEL_7:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v5,
                  (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
                  v4);
    goto LABEL_11;
  }
  if ( !GetTokenInformation(
          TokenHandle,
          TokenAppContainerSid,
          TokenInformation,
          TokenInformationLength,
          &TokenInformationLength) )
  {
    v5 = 225LL;
    goto LABEL_7;
  }
  if ( !ConvertSidToStringSidW(TokenInformation[0], &StringSid) )
  {
    v5 = 229LL;
    goto LABEL_7;
  }
  v7 = StringCchCopyW(a2, 0x80uLL, (size_t *)StringSid);
  LastError = v7;
  if ( v7 >= 0 )
    LastError = 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      234LL,
      (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
      (const char *)(unsigned int)v7);
LABEL_11:
  if ( StringSid )
    LocalFree(StringSid);
  if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(TokenHandle);
  return LastError;
}
