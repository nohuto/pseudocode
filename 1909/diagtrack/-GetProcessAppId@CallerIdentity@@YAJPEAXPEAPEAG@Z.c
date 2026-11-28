/*
 * XREFs of ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18028D454
 * Callers:
 *     ?DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18021A064 (-DoGetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_s.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CoTaskMemFree_0 @ 0x18000CF6C (CoTaskMemFree_0.c)
 *     WINRT_CoTaskMemAlloc @ 0x1800125E6 (WINRT_CoTaskMemAlloc.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800AF344 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18028D214 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18028D270 (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18028D62C (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x18028D7A4 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall CallerIdentity::GetProcessAppId(HANDLE ProcessHandle, wchar_t **a2, unsigned __int16 **a3)
{
  unsigned int v4; // edi
  void *v6; // rdx
  const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **v7; // r9
  signed int LastError; // ebx
  bool v9; // cc
  __int64 v10; // rdx
  unsigned __int64 v12; // r14
  wchar_t *v13; // rbx
  unsigned __int64 v14; // r15
  int v15; // esi
  const unsigned __int16 *v16; // r8
  unsigned int AppUserModelId; // eax
  wchar_t *v18; // rax
  bool *v19; // [rsp+20h] [rbp-30h]
  unsigned __int64 *v20; // [rsp+28h] [rbp-28h]
  unsigned int v21; // [rsp+30h] [rbp-20h]
  struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v22[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  HANDLE TokenHandle; // [rsp+80h] [rbp+30h] BYREF
  SIZE_T cb; // [rsp+88h] [rbp+38h] BYREF

  v4 = 0;
  *a2 = 0LL;
  *(_OWORD *)v22 = 0LL;
  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v22, a2);
  if ( ProcessHandle == GetCurrentProcess() )
  {
    TokenHandle = (HANDLE)-4LL;
  }
  else if ( !OpenProcessToken(ProcessHandle, 8u, &TokenHandle) )
  {
    LastError = GetLastError();
    goto LABEL_6;
  }
  LastError = 0;
LABEL_6:
  v9 = LastError <= 0;
  if ( !LastError )
  {
    LastError = ARI::ProcessToken::SysAppId::Open(TokenHandle, v22, &v22[1], v7, v19);
    if ( TokenHandle != (HANDLE)-4LL )
      CloseHandle(TokenHandle);
    v9 = LastError <= 0;
  }
  if ( !v9 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  if ( LastError == -2147023728 || LastError == -2147024891 )
    goto LABEL_19;
  if ( LastError >= 0 )
  {
    if ( ARI::ProcessToken::SysAppId::GetAppUserModelId((ARI::ProcessToken::SysAppId *)v22[1], 0LL, &TokenHandle, 0LL) != 122 )
    {
      LastError = -2147418113;
      v10 = 168LL;
      goto LABEL_18;
    }
    CoTaskMemFree_0(0LL);
    v12 = (unsigned int)TokenHandle;
    v13 = 0LL;
    v14 = (unsigned int)TokenHandle + 1LL;
    if ( v14 < (unsigned int)TokenHandle )
    {
      v15 = -2147024362;
    }
    else
    {
      v15 = ULongLongMult((unsigned int)TokenHandle + 1LL, 2uLL, &cb);
      if ( v15 >= 0 )
      {
        v13 = (wchar_t *)WINRT_CoTaskMemAlloc(cb);
        if ( v13 )
        {
          StringCchCopyNExW(v13, v14, v16, v12, (unsigned __int16 **)v19, v20, v21);
          AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                             (ARI::ProcessToken::SysAppId *)v22[1],
                             (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(unsigned int)TokenHandle,
                             &TokenHandle,
                             (unsigned int *)v13);
          if ( !AppUserModelId )
          {
            v18 = v13;
            v13 = 0LL;
            *a2 = v18;
LABEL_32:
            CoTaskMemFree_0(v13);
            goto LABEL_20;
          }
          v15 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  172LL,
                  (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
                  (const char *)AppUserModelId);
LABEL_31:
          v4 = v15;
          goto LABEL_32;
        }
        v15 = -2147024882;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAB,
      (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_31;
  }
  v10 = 165LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
    (const char *)(unsigned int)LastError);
LABEL_19:
  v4 = LastError;
LABEL_20:
  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v22, v6);
  return v4;
}
