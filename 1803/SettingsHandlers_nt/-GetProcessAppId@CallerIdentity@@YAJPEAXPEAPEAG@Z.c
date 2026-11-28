/*
 * XREFs of ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180266E50
 * Callers:
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1802669E0 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A65D4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800ADE6C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x1801A1954 (--1-$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x180266B88 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x180266BD8 (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180266FE0 (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 */

__int64 __fastcall CallerIdentity::GetProcessAppId(HANDLE ProcessHandle, unsigned int **a2, unsigned __int16 **a3)
{
  void *v5; // rdx
  const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **v6; // r9
  int LastError; // ebx
  bool v8; // cc
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  int v12; // eax
  unsigned int *v13; // rbx
  unsigned int AppUserModelId; // eax
  bool *v16; // [rsp+20h] [rbp-20h]
  struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v17[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  HANDLE TokenHandle; // [rsp+50h] [rbp+10h] BYREF
  unsigned int *v20; // [rsp+58h] [rbp+18h] BYREF

  *a2 = 0LL;
  *(_OWORD *)v17 = 0LL;
  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v17, a2);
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
  v8 = LastError <= 0;
  if ( !LastError )
  {
    LastError = ARI::ProcessToken::SysAppId::Open(TokenHandle, v17, &v17[1], v6, v16);
    if ( TokenHandle != (HANDLE)-4LL )
      CloseHandle(TokenHandle);
    v8 = LastError <= 0;
  }
  if ( !v8 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  if ( LastError != -2147023728 )
  {
    if ( LastError < 0 )
    {
      v9 = 171LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"onecoreuap\\shell\\lib\\calleridentity\\calleridentity.cpp",
        (const char *)(unsigned int)LastError);
      goto LABEL_24;
    }
    if ( ARI::ProcessToken::SysAppId::GetAppUserModelId((ARI::ProcessToken::SysAppId *)v17[1], 0LL, &TokenHandle, 0LL) != 122 )
    {
      LastError = -2147418113;
      v9 = 174LL;
      goto LABEL_17;
    }
    v20 = 0LL;
    CoTaskMemFree(0LL);
    v12 = _AllocStringWorker<CTCoAllocPolicy>(
            v11,
            v10,
            0LL,
            (unsigned int)TokenHandle,
            (__int64)v16,
            (STRSAFE_LPWSTR *)&v20);
    LastError = v12;
    if ( v12 >= 0 )
    {
      v13 = v20;
      AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                         (ARI::ProcessToken::SysAppId *)v17[1],
                         (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(unsigned int)TokenHandle,
                         &TokenHandle,
                         v20);
      if ( AppUserModelId )
      {
        LastError = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      178LL,
                      (__int64)"onecoreuap\\shell\\lib\\calleridentity\\calleridentity.cpp",
                      (const char *)AppUserModelId);
      }
      else
      {
        v20 = 0LL;
        *a2 = v13;
        LastError = 0;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        177LL,
        (__int64)"onecoreuap\\shell\\lib\\calleridentity\\calleridentity.cpp",
        (const char *)(unsigned int)v12);
    }
    CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>((LPVOID *)&v20);
  }
LABEL_24:
  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v17, v5);
  return (unsigned int)LastError;
}
