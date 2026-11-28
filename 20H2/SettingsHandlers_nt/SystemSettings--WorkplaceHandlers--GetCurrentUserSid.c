/*
 * XREFs of SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x180145E34
 * Callers:
 *     ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x1801499C0 (-DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180036688 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserToken @ 0x180145D84 (SystemSettings--WorkplaceHandlers--GetCurrentUserToken.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::GetCurrentUserSid(_QWORD *a1)
{
  void *v2; // rbx
  void **v3; // rax
  int CurrentUserToken; // eax
  unsigned int v5; // edi
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  HANDLE v8; // rdi
  __int64 v9; // rdx
  PSID *v10; // rcx
  signed int LastError; // eax
  PSID *v12; // rcx
  PSID *v13; // rsi
  signed int v14; // eax
  DWORD LengthSid; // edi
  HLOCAL v16; // rax
  void *v17; // r15
  signed int v18; // eax
  HLOCAL v19; // rsi
  DWORD v20; // edi
  signed int v21; // eax
  HLOCAL v22; // rcx
  HLOCAL v23; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  DWORD TokenInformationLength; // [rsp+68h] [rbp+38h] BYREF
  HLOCAL hMem; // [rsp+70h] [rbp+40h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp+48h] BYREF

  v2 = 0LL;
  hMem = 0LL;
  TokenHandle = 0LL;
  v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(&TokenHandle);
  CurrentUserToken = SystemSettings::WorkplaceHandlers::GetCurrentUserToken(v3);
  v5 = CurrentUserToken;
  if ( CurrentUserToken < 0 )
  {
    v6 = (unsigned int)CurrentUserToken;
    v7 = 167LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)v6);
LABEL_33:
    v22 = hMem;
    goto LABEL_35;
  }
  v8 = TokenHandle;
  TokenInformationLength = 0;
  if ( GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength) )
  {
    v5 = -2147418113;
    v9 = 132LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)v5);
    v10 = 0LL;
LABEL_6:
    LocalFree(v10);
LABEL_26:
    v6 = v5;
    v7 = 168LL;
    goto LABEL_27;
  }
  if ( GetLastError() != 122 )
  {
    LastError = GetLastError();
    v5 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v5 = LastError;
    v12 = 0LL;
    goto LABEL_11;
  }
  v13 = (PSID *)LocalAlloc(0, TokenInformationLength);
  LocalFree(0LL);
  if ( !v13 )
  {
    v5 = -2147024882;
    v9 = 140LL;
    goto LABEL_5;
  }
  if ( !GetTokenInformation(v8, TokenUser, v13, TokenInformationLength, &TokenInformationLength) )
  {
    v14 = GetLastError();
    v5 = (unsigned __int16)v14 | 0x80070000;
    if ( v14 <= 0 )
      v5 = v14;
LABEL_17:
    v12 = v13;
LABEL_11:
    LocalFree(v12);
    goto LABEL_25;
  }
  LengthSid = GetLengthSid(*v13);
  v16 = LocalAlloc(0, LengthSid);
  v17 = v16;
  if ( !v16 )
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x95,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)0x8007000ELL);
    v10 = v13;
    goto LABEL_6;
  }
  if ( !CopySid(LengthSid, v16, *v13) )
  {
    v18 = GetLastError();
    v5 = (unsigned __int16)v18 | 0x80070000;
    if ( v18 <= 0 )
      v5 = v18;
    LocalFree(v17);
    goto LABEL_17;
  }
  v2 = v17;
  LocalFree(v13);
  v5 = 0;
LABEL_25:
  if ( (v5 & 0x80000000) != 0 )
    goto LABEL_26;
  v19 = hMem;
  if ( hMem )
  {
    v20 = GetLastError();
    LocalFree(v19);
    SetLastError(v20);
  }
  if ( !ConvertSidToStringSidW(v2, (LPWSTR *)&hMem) )
  {
    v21 = GetLastError();
    v5 = (unsigned __int16)v21 | 0x80070000;
    if ( v21 <= 0 )
      v5 = v21;
    goto LABEL_33;
  }
  v23 = hMem;
  v22 = 0LL;
  hMem = 0LL;
  v5 = 0;
  *a1 = v23;
LABEL_35:
  if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    CloseHandle(TokenHandle);
    v22 = hMem;
  }
  if ( v22 )
    LocalFree(v22);
  if ( v2 )
    LocalFree(v2);
  return v5;
}
