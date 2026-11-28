/*
 * XREFs of ?InitializeProcessInformation@CSyncSettingsProvider@@AEAAJK@Z @ 0x18034CAD4
 * Callers:
 *     ?Initialize@CSyncSettingsProvider@@AEAAJK@Z @ 0x18034C9D0 (-Initialize@CSyncSettingsProvider@@AEAAJK@Z.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180047338 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180096590 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSyncSettingsProvider::InitializeProcessInformation(CSyncSettingsProvider *this, DWORD a2)
{
  int v3; // edi
  char *v4; // rbx
  signed int LastError; // eax
  signed int v6; // eax
  PSID *v7; // rsi
  signed int v8; // eax
  signed int v9; // eax
  signed int v10; // eax
  char *v11; // rcx
  LPWSTR StringSid; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h]
  __int64 v15; // [rsp+48h] [rbp-8h]
  HANDLE TokenHandle; // [rsp+80h] [rbp+30h] BYREF
  DWORD TokenInformationLength; // [rsp+88h] [rbp+38h] BYREF

  v3 = 0;
  *((_DWORD *)this + 8) = a2;
  v4 = (char *)OpenProcess(0x400u, 0, a2);
  if ( !v4 )
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
  }
  TokenHandle = 0LL;
  if ( v3 >= 0 && !OpenProcessToken(v4, 8u, &TokenHandle) )
  {
    v6 = GetLastError();
    v3 = v6;
    if ( v6 > 0 )
      v3 = (unsigned __int16)v6 | 0x80070000;
  }
  v7 = 0LL;
  if ( v3 >= 0 )
  {
    if ( !GetTokenInformation(TokenHandle, TokenAppContainerSid, 0LL, 0, &TokenInformationLength)
      && GetLastError() != 122 )
    {
      v8 = GetLastError();
      v3 = v8;
      if ( v8 > 0 )
        v3 = (unsigned __int16)v8 | 0x80070000;
    }
    if ( v3 >= 0 )
    {
      if ( TokenInformationLength > 8 )
      {
        v7 = (PSID *)LocalAlloc(0, TokenInformationLength);
        if ( !v7 )
          v3 = -2147024882;
        if ( v3 >= 0
          && !GetTokenInformation(
                TokenHandle,
                TokenAppContainerSid,
                v7,
                TokenInformationLength,
                &TokenInformationLength) )
        {
          v9 = GetLastError();
          v3 = v9;
          if ( v9 > 0 )
            v3 = (unsigned __int16)v9 | 0x80070000;
        }
      }
      else
      {
        v3 = -2147024809;
      }
    }
  }
  StringSid = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( v3 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
    v14 = -1LL;
    v15 = -1LL;
    if ( !ConvertSidToStringSidW(*v7, &StringSid) )
    {
      v10 = GetLastError();
      v3 = v10;
      if ( v10 > 0 )
        v3 = (unsigned __int16)v10 | 0x80070000;
    }
    if ( v3 >= 0 )
    {
      if ( StringSid )
        v3 = Windows::Internal::String::_InitializeHelper((HSTRING *)this + 3, StringSid);
      else
        v3 = -2147467261;
    }
  }
  if ( v7 )
    LocalFree(v7);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
  v11 = (char *)TokenHandle;
  TokenHandle = 0LL;
  if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v11);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  return (unsigned int)v3;
}
