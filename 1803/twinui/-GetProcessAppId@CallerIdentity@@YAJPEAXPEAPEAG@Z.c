/*
 * XREFs of ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180035C68
 * Callers:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18000B76C (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180035AF4 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x1803C9D70 (-GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x180019084 (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001AD6C (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180035D7C (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x180035EC4 (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003DCC0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall CallerIdentity::GetProcessAppId(CallerIdentity *this, unsigned int **a2, unsigned __int16 **a3)
{
  void *v4; // rdx
  signed int v5; // edi
  const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **v6; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  unsigned int *v11; // rbx
  unsigned int AppUserModelId; // eax
  unsigned int *v13; // rax
  __int64 v14; // rdx
  bool *v15; // [rsp+20h] [rbp-20h]
  unsigned int v16; // [rsp+20h] [rbp-20h]
  PVOID P[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HANDLE hObject; // [rsp+68h] [rbp+28h] BYREF
  unsigned int *v20; // [rsp+70h] [rbp+30h] BYREF

  *a2 = 0LL;
  *(_OWORD *)P = 0LL;
  v5 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(this, &hObject, (void **)a3);
  if ( !v5 )
  {
    v5 = ARI::ProcessToken::SysAppId::Open(hObject, P, (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **)&P[1], v6, v15);
    if ( hObject != (HANDLE)-4LL )
      CloseHandle(hObject);
  }
  if ( v5 > 0 )
    v5 = (unsigned __int16)v5 | 0x80070000;
  if ( v5 != -2147023728 )
  {
    if ( v5 < 0 )
    {
      v14 = 171LL;
    }
    else
    {
      if ( ARI::ProcessToken::SysAppId::GetAppUserModelId((ARI::ProcessToken::SysAppId *)P[1], 0LL, &hObject, 0LL) == 122 )
      {
        v20 = 0LL;
        CoTaskMemFree(0LL);
        v10 = _AllocStringWorker<CTCoAllocPolicy>(
                v9,
                v8,
                0LL,
                (unsigned int)hObject,
                (__int64)v15,
                (unsigned __int16 **)&v20);
        v11 = v20;
        v5 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            177LL,
            (__int64)"onecoreuap\\shell\\lib\\calleridentity\\calleridentity.cpp",
            (const char *)(unsigned int)v10);
        }
        else
        {
          AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                             (ARI::ProcessToken::SysAppId *)P[1],
                             (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(unsigned int)hObject,
                             &hObject,
                             v20);
          if ( AppUserModelId )
          {
            v5 = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0xB2,
                   (unsigned int)"onecoreuap\\shell\\lib\\calleridentity\\calleridentity.cpp",
                   (const char *)AppUserModelId,
                   v16);
          }
          else
          {
            v13 = v11;
            v11 = 0LL;
            v5 = 0;
            *a2 = v13;
          }
        }
        CoTaskMemFree(v11);
        goto LABEL_7;
      }
      v5 = -2147418113;
      v14 = 174LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"onecoreuap\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)(unsigned int)v5);
  }
LABEL_7:
  if ( P[0] )
    ARI::Free(P[0], v4);
  return (unsigned int)v5;
}
