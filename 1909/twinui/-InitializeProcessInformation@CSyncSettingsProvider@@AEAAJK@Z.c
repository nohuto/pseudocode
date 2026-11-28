/*
 * XREFs of ?InitializeProcessInformation@CSyncSettingsProvider@@AEAAJK@Z @ 0x180377450
 * Callers:
 *     ?Initialize@CSyncSettingsProvider@@AEAAJK@Z @ 0x180377350 (-Initialize@CSyncSettingsProvider@@AEAAJK@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180035908 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800375B0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800846D8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x180133560 (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 */

__int64 __fastcall CSyncSettingsProvider::InitializeProcessInformation(CSyncSettingsProvider *this, DWORD a2)
{
  int v3; // edi
  HANDLE v4; // rax
  HANDLE v5; // rbx
  signed int LastError; // eax
  signed int v7; // eax
  PSID *v8; // rbx
  signed int v9; // eax
  signed int v10; // eax
  signed int v11; // eax
  LPWSTR StringSid; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  HANDLE TokenHandle; // [rsp+80h] [rbp+30h] BYREF
  DWORD TokenInformationLength; // [rsp+88h] [rbp+38h] BYREF
  HANDLE ProcessHandle; // [rsp+90h] [rbp+40h] BYREF

  *((_DWORD *)this + 8) = a2;
  v3 = 0;
  v4 = OpenProcess(0x400u, 0, a2);
  CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>(&ProcessHandle, (__int64)v4);
  v5 = ProcessHandle;
  if ( !ProcessHandle )
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
  }
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&TokenHandle);
  if ( v3 >= 0 && !OpenProcessToken(v5, 8u, &TokenHandle) )
  {
    v7 = GetLastError();
    v3 = v7;
    if ( v7 > 0 )
      v3 = (unsigned __int16)v7 | 0x80070000;
  }
  v8 = 0LL;
  if ( v3 >= 0 )
  {
    if ( !GetTokenInformation(TokenHandle, TokenAppContainerSid, 0LL, 0, &TokenInformationLength)
      && GetLastError() != 122 )
    {
      v9 = GetLastError();
      v3 = v9;
      if ( v9 > 0 )
        v3 = (unsigned __int16)v9 | 0x80070000;
    }
    if ( v3 >= 0 )
    {
      if ( TokenInformationLength > 8 )
      {
        v8 = (PSID *)LocalAlloc(0, TokenInformationLength);
        if ( !v8 )
          v3 = -2147024882;
        if ( v3 >= 0
          && !GetTokenInformation(
                TokenHandle,
                TokenAppContainerSid,
                v8,
                TokenInformationLength,
                &TokenInformationLength) )
        {
          v10 = GetLastError();
          v3 = v10;
          if ( v10 > 0 )
            v3 = (unsigned __int16)v10 | 0x80070000;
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
    if ( !ConvertSidToStringSidW(*v8, &StringSid) )
    {
      v11 = GetLastError();
      v3 = v11;
      if ( v11 > 0 )
        v3 = (unsigned __int16)v11 | 0x80070000;
    }
    if ( v3 >= 0 )
    {
      if ( StringSid )
        v3 = Windows::Internal::String::_InitializeHelper((HSTRING *)this + 3, StringSid);
      else
        v3 = -2147467261;
    }
  }
  if ( v8 )
    LocalFree(v8);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(&TokenHandle);
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(&ProcessHandle);
  return (unsigned int)v3;
}
