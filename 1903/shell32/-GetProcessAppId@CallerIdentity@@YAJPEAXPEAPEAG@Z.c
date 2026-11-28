/*
 * XREFs of ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18052BDB8
 * Callers:
 *     ?GetProcessAppIdForPublisher@@YAJPEAXPEAPEAG@Z @ 0x180112340 (-GetProcessAppIdForPublisher@@YAJPEAXPEAPEAG@Z.c)
 *     ?GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z @ 0x180112560 (-GetPublisherFromCurrentProcess@@YAJPEAPEAG@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18052BA4C (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1802588C0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18052B928 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18052B98C (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18052BFF0 (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x18052C16C (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetProcessAppId(HANDLE ProcessHandle, _QWORD *a2, unsigned __int16 **a3)
{
  void **v5; // r8
  void *v6; // rdx
  int v7; // edi
  const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  void *v13; // rbx
  unsigned int AppUserModelId; // eax
  void *v15; // rax
  bool *v17; // [rsp+20h] [rbp-20h]
  struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v18[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HANDLE hObject; // [rsp+68h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+30h] BYREF

  *a2 = 0LL;
  *(_OWORD *)v18 = 0LL;
  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v18, a2);
  v7 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(ProcessHandle, &hObject, v5);
  if ( !v7 )
  {
    v7 = ARI::ProcessToken::SysAppId::Open(hObject, v18, &v18[1], v8, v17);
    if ( hObject != (HANDLE)-4LL )
      CloseHandle(hObject);
  }
  if ( v7 > 0 )
    v7 = (unsigned __int16)v7 | 0x80070000;
  if ( v7 != -2147023728 && v7 != -2147024891 )
  {
    if ( v7 < 0 )
    {
      v9 = 165LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_19;
    }
    if ( ARI::ProcessToken::SysAppId::GetAppUserModelId((ARI::ProcessToken::SysAppId *)v18[1], 0LL, &hObject, 0LL) != 122 )
    {
      v7 = -2147418113;
      v9 = 168LL;
      goto LABEL_12;
    }
    pv = 0LL;
    CoTaskMemFree(0LL);
    v12 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, 0LL, (unsigned int)hObject, (__int64)v17, (char **)&pv);
    v13 = pv;
    v7 = v12;
    if ( v12 >= 0 )
    {
      AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                         (ARI::ProcessToken::SysAppId *)v18[1],
                         (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(unsigned int)hObject,
                         &hObject,
                         (unsigned int *)pv);
      if ( AppUserModelId )
      {
        v7 = wil::details::in1diag3::Return_Win32(
               retaddr,
               172LL,
               (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
               (const char *)AppUserModelId);
      }
      else
      {
        v15 = v13;
        v13 = 0LL;
        v7 = 0;
        *a2 = v15;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAB,
        (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
        (const char *)(unsigned int)v12);
    }
    CoTaskMemFree(v13);
  }
LABEL_19:
  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v18, v6);
  return (unsigned int)v7;
}
