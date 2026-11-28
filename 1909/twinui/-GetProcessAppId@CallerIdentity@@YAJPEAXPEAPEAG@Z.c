/*
 * XREFs of ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180037BA4
 * Callers:
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180032564 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180035884 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x180435894 (-GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 *     ?GetProcessAppIdWithAppResolverFallback@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18043806C (-GetProcessAppIdWithAppResolverFallback@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003624C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180037D14 (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003C110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x180071458 (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x1800868F8 (-Free@ARI@@YAXPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetProcessAppId(HANDLE ProcessHandle, unsigned int **a2, unsigned __int16 **a3)
{
  void *v5; // rdx
  const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **v6; // r9
  signed int LastError; // edi
  bool v8; // cc
  __int64 v10; // rdx
  void *v11; // rcx
  int v12; // eax
  unsigned int *v13; // rbx
  unsigned int AppUserModelId; // eax
  unsigned int *v15; // rax
  __int64 v16; // rdx
  bool *v17; // [rsp+20h] [rbp-20h]
  unsigned __int16 *v18; // [rsp+20h] [rbp-20h]
  unsigned int v19; // [rsp+20h] [rbp-20h]
  PVOID P[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HANDLE TokenHandle; // [rsp+60h] [rbp+20h] BYREF
  unsigned int *v23; // [rsp+68h] [rbp+28h] BYREF

  *a2 = 0LL;
  *(_OWORD *)P = 0LL;
  if ( ProcessHandle == GetCurrentProcess() )
  {
    TokenHandle = (HANDLE)-4LL;
    goto LABEL_3;
  }
  if ( OpenProcessToken(ProcessHandle, 8u, &TokenHandle) )
  {
LABEL_3:
    LastError = 0;
    goto LABEL_4;
  }
  LastError = GetLastError();
LABEL_4:
  v8 = LastError <= 0;
  if ( !LastError )
  {
    LastError = ARI::ProcessToken::SysAppId::Open(
                  TokenHandle,
                  P,
                  (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **)&P[1],
                  v6,
                  v17);
    if ( TokenHandle != (HANDLE)-4LL )
      CloseHandle(TokenHandle);
    v8 = LastError <= 0;
  }
  if ( !v8 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  if ( LastError != -2147023728 && LastError != -2147024891 )
  {
    if ( LastError < 0 )
    {
      v16 = 165LL;
    }
    else
    {
      if ( (unsigned int)ARI::ProcessToken::SysAppId::GetAppUserModelId(
                           (ARI::ProcessToken::SysAppId *)P[1],
                           0LL,
                           (unsigned int)&TokenHandle,
                           0LL,
                           (unsigned __int16 *)v17) == 122 )
      {
        v23 = 0LL;
        CoTaskMemFree(0LL);
        v12 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, 0LL, (unsigned int)TokenHandle, (__int64)v17, (void **)&v23);
        v13 = v23;
        LastError = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xAB,
            (unsigned int)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
            (const char *)(unsigned int)v12,
            (int)v18);
        }
        else
        {
          AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                             (ARI::ProcessToken::SysAppId *)P[1],
                             (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(unsigned int)TokenHandle,
                             (unsigned int)&TokenHandle,
                             v23,
                             v18);
          if ( AppUserModelId )
          {
            LastError = wil::details::in1diag3::Return_Win32(
                          retaddr,
                          (void *)0xAC,
                          (unsigned int)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
                          (const char *)AppUserModelId,
                          v19);
          }
          else
          {
            v15 = v13;
            v13 = 0LL;
            LastError = 0;
            *a2 = v15;
          }
        }
        CoTaskMemFree(v13);
        goto LABEL_11;
      }
      LastError = -2147418113;
      v16 = 168LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)(unsigned int)LastError,
      (int)v17);
  }
LABEL_11:
  if ( P[0] )
    ARI::Free(P[0], v5);
  return (unsigned int)LastError;
}
