/*
 * XREFs of SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x1801AFBE4
 * Callers:
 *     ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x1801AE910 (-DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18008FFB0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800B6B90 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180108BE8 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserToken @ 0x1801AFD58 (SystemSettings--WorkplaceHandlers--GetCurrentUserToken.c)
 *     SystemSettings::WorkplaceHandlers::GetUserSidFromToken @ 0x1801B08A8 (SystemSettings--WorkplaceHandlers--GetUserSidFromToken.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::GetCurrentUserSid(_QWORD *a1)
{
  PSID v1; // rbx
  int CurrentUserToken; // eax
  unsigned int v4; // edi
  int UserSidFromToken; // eax
  HLOCAL v6; // rbx
  signed int v7; // eax
  HLOCAL v8; // rcx
  HLOCAL v9; // rax
  _BYTE v11[4]; // [rsp+20h] [rbp-10h] BYREF
  DWORD LastError; // [rsp+24h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  HLOCAL hMem; // [rsp+58h] [rbp+28h] BYREF
  PSID Sid; // [rsp+60h] [rbp+30h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp+38h] BYREF

  v1 = 0LL;
  hMem = 0LL;
  hObject = 0LL;
  Sid = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &hObject,
    0LL);
  CurrentUserToken = SystemSettings::WorkplaceHandlers::GetCurrentUserToken(&hObject);
  v4 = CurrentUserToken;
  if ( CurrentUserToken < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      167LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)CurrentUserToken);
LABEL_10:
    v8 = hMem;
    goto LABEL_12;
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    &Sid,
    0LL);
  UserSidFromToken = SystemSettings::WorkplaceHandlers::GetUserSidFromToken(hObject);
  v4 = UserSidFromToken;
  if ( UserSidFromToken < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      168LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)UserSidFromToken);
    v1 = Sid;
    goto LABEL_10;
  }
  v6 = hMem;
  if ( hMem )
  {
    v11[0] = 0;
    LastError = GetLastError();
    LocalFree(v6);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v11);
  }
  v1 = Sid;
  hMem = 0LL;
  if ( !ConvertSidToStringSidW(Sid, (LPWSTR *)&hMem) )
  {
    v7 = GetLastError();
    v4 = v7;
    if ( v7 > 0 )
      v4 = (unsigned __int16)v7 | 0x80070000;
    goto LABEL_10;
  }
  v9 = hMem;
  v8 = 0LL;
  hMem = 0LL;
  v4 = 0;
  *a1 = v9;
LABEL_12:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    CloseHandle(hObject);
    v8 = hMem;
  }
  if ( v8 )
    LocalFree(v8);
  if ( v1 )
    LocalFree(v1);
  return v4;
}
