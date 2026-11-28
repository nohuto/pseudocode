/*
 * XREFs of ?GetCurrentUserSid@AdvertisingIdHelpers@@YAJPEAVString@Internal@Windows@@@Z @ 0x1801CE0BC
 * Callers:
 *     ?SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@PEBG@Z @ 0x1801CE240 (-SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@PEBG@Z.c)
 *     ?QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingIdDisableReason@1@@Z @ 0x1801CEBEC (-QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4Advertisi.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

__int64 __fastcall AdvertisingIdHelpers::GetCurrentUserSid(HSTRING *this, struct Windows::Internal::String *a2)
{
  HANDLE CurrentProcess; // rax
  signed int LastError; // eax
  int v5; // ebx
  NTSTATUS v6; // ebx
  HSTRING v7; // rcx
  DWORD ReturnLength; // [rsp+30h] [rbp-49h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-41h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-39h] BYREF
  HSTRING string; // [rsp+50h] [rbp-29h] BYREF
  PSID TokenInformation[12]; // [rsp+60h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  TokenHandle = 0LL;
  ReturnLength = 0;
  UnicodeString = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 0x20008u, &TokenHandle)
    && (memset_0(TokenInformation, 0, 0x58uLL),
        GetTokenInformation(TokenHandle, TokenUser, TokenInformation, 0x58u, &ReturnLength)) )
  {
    v6 = RtlConvertSidToUnicodeString(&UnicodeString, TokenInformation[0], 1u);
    if ( v6 >= 0 )
    {
      v5 = WindowsCreateString(UnicodeString.Buffer, UnicodeString.Length >> 1, &string);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xAE,
          (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
          (const char *)(unsigned int)v5);
      }
      else
      {
        v7 = *this;
        *this = string;
        WindowsDeleteString(v7);
        v5 = 0;
      }
    }
    else
    {
      v5 = v6 | 0x10000000;
    }
  }
  else
  {
    LastError = GetLastError();
    v5 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v5 = LastError;
  }
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  RtlFreeUnicodeString(&UnicodeString);
  return (unsigned int)v5;
}
