/*
 * XREFs of ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x1800FC3A8
 * Callers:
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180072DF4 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x180019ECC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180019EF0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800FBD90 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?GetSoftLandingFolderForUser@@YAJPEAXPEA_W_K@Z @ 0x1800FC4A4 (-GetSoftLandingFolderForUser@@YAJPEAXPEA_W_K@Z.c)
 *     ??$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z @ 0x18012A294 (--$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z.c)
 *     IsWTSQueryUserTokenPresent @ 0x180160820 (IsWTSQueryUserTokenPresent.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetSoftLandingFolderForUser(ULONG SessionId, wchar_t *a2, void *a3)
{
  unsigned __int64 v6; // r8
  const char *v7; // r9
  unsigned int LastError; // ebx
  int SoftLandingFolderForUser; // eax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HANDLE phToken; // [rsp+50h] [rbp+18h] BYREF
  HANDLE v13; // [rsp+58h] [rbp+20h] BYREF

  phToken = a3;
  v10[1] = -2LL;
  if ( !(unsigned __int8)IsWTSQueryUserTokenPresent() )
    return 2147942527LL;
  phToken = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (__int64 *)&phToken,
    0LL);
  if ( !WTSQueryUserToken(SessionId, &phToken) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x3F,
                  (__int64)"onecoreuap\\shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
                  v7);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&phToken);
    return LastError;
  }
  SoftLandingFolderForUser = GetSoftLandingFolderForUser(phToken, (LPCWSTR)a2, v6);
  LastError = SoftLandingFolderForUser;
  if ( SoftLandingFolderForUser < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      64LL,
      (__int64)"onecoreuap\\shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
      (const char *)(unsigned int)SoftLandingFolderForUser);
    if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      v13 = phToken;
      v10[0] = CloseHandle;
      wistd::invoke<int (*)(void *),void * &>(v10, &v13);
    }
    return LastError;
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&phToken);
  return 0LL;
}
