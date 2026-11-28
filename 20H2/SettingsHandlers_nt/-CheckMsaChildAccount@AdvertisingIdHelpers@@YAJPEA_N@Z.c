/*
 * XREFs of ?CheckMsaChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z @ 0x1801D2018
 * Callers:
 *     ?QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingIdDisableReason@1@@Z @ 0x1801D241C (-QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4Advertisi.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000E33C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001316C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154A0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AdvertisingIdHelpers::CheckMsaChildAccount(AdvertisingIdHelpers *this, bool *a2)
{
  unsigned __int16 *v3; // rdi
  int LastError; // ebx
  void *v5; // rcx
  wil::details::in1diag3 *v6; // rcx
  __int64 v7; // rdx
  const char *v8; // r9
  const char *v9; // r9
  const char *v10; // r9
  int v11; // eax
  HRESULT v12; // eax
  int v13; // eax
  LPVOID v14; // rcx
  void *ppInterface; // [rsp+38h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+40h] [rbp-C8h] BYREF
  DWORD TokenInformationLength[2]; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B8h] BYREF
  HANDLE ProcessHandle[2]; // [rsp+58h] [rbp-B0h] BYREF
  PSID TokenInformation[10]; // [rsp+68h] [rbp-A0h] BYREF
  char v22[256]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  ProcessHandle[1] = (HANDLE)-2LL;
  ProcessHandle[0] = 0LL;
  v3 = 0LL;
  ppv = 0LL;
  TokenInformationLength[1] = 0;
  ppInterface = 0LL;
  LastError = CoGetCallContext(&GUID_68c6a1b9_de39_42c3_8d28_bf40a5126541, &ppInterface);
  if ( LastError < 0 )
  {
    if ( LastError == -2147417833 )
      LastError = 0;
  }
  else
  {
    LastError = (*(__int64 (__fastcall **)(void *, __int64, HANDLE *))(*(_QWORD *)ppInterface + 24LL))(
                  ppInterface,
                  4096LL,
                  ProcessHandle);
  }
  v5 = ppInterface;
  if ( ppInterface )
  {
    ppInterface = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = retaddr;
  if ( LastError < 0 )
  {
    v7 = 408LL;
LABEL_41:
    wil::details::in1diag3::_Log_Hr(
      v6,
      (void *)v7,
      (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
      (const char *)(unsigned int)LastError);
    goto LABEL_53;
  }
  if ( ProcessHandle[0] )
  {
    ppInterface = 0LL;
    TokenInformationLength[0] = 76;
    hMem = 0LL;
    if ( OpenProcessToken(ProcessHandle[0], 8u, &ppInterface) )
    {
      if ( GetTokenInformation(
             ppInterface,
             TokenAppContainerSid,
             TokenInformation,
             TokenInformationLength[0],
             TokenInformationLength) )
      {
        if ( ConvertSidToStringSidW(TokenInformation[0], (LPWSTR *)&hMem) )
        {
          v11 = StringCchCopyW(v22, 128LL, (char *)hMem);
          LastError = v11;
          if ( v11 >= 0 )
          {
            if ( hMem )
              LocalFree(hMem);
            if ( (char *)ppInterface - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
              CloseHandle(ppInterface);
            LastError = 0;
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xEA,
              (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
              (const char *)(unsigned int)v11);
            if ( hMem )
              LocalFree(hMem);
            if ( (char *)ppInterface - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
              CloseHandle(ppInterface);
          }
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0xE5,
                        (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
                        v10);
          if ( hMem )
            LocalFree(hMem);
          if ( (char *)ppInterface - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
            CloseHandle(ppInterface);
        }
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0xE1,
                      (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
                      v9);
        if ( hMem )
          LocalFree(hMem);
        if ( (char *)ppInterface - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          CloseHandle(ppInterface);
      }
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xDB,
                    (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
                    v8);
      if ( hMem )
        LocalFree(hMem);
      if ( (char *)ppInterface - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(ppInterface);
    }
    v6 = retaddr;
    if ( LastError < 0 )
    {
      v7 = 414LL;
      goto LABEL_41;
    }
    v3 = (unsigned __int16 *)v22;
  }
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  v12 = CoCreateInstance(
          &GUID_ae0db8a9_8183_4fa1_afda_c3506921d7e3,
          0LL,
          1u,
          &GUID_31140cb5_6b64_48ff_b872_660441ce9e51,
          &ppv);
  LastError = v12;
  if ( v12 == -2147467262 || v12 == -2147221164 )
    goto LABEL_52;
  if ( v12 < 0 )
    goto LABEL_53;
  v13 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, DWORD *))(*(_QWORD *)ppv + 24LL))(
          ppv,
          v3,
          &TokenInformationLength[1]);
  LastError = v13;
  if ( v13 == -2147023728 || v13 == -2147023579 )
  {
LABEL_52:
    *(_BYTE *)this = 0;
    LastError = 0;
  }
  else if ( v13 >= 0 )
  {
    *(_BYTE *)this = TokenInformationLength[1] == 0;
  }
LABEL_53:
  v14 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( (unsigned __int64)ProcessHandle[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(ProcessHandle[0]);
  return (unsigned int)LastError;
}
