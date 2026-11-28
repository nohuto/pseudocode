/*
 * XREFs of ?IsProcessRestrictedAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x1800A7084
 * Callers:
 *     ?RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1800A6CF0 (-RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROC.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180035908 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x1800A715C (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 */

__int64 __fastcall CallerIdentity::IsProcessRestrictedAppContainer(CallerIdentity *this, bool *a2, bool *a3)
{
  HANDLE v4; // r8
  int v5; // eax
  int Error; // ebx
  NTSTATUS v8; // eax
  DWORD ReturnLength; // [rsp+30h] [rbp-78h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+34h] [rbp-74h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-70h] BYREF
  PSID TokenInformation[10]; // [rsp+40h] [rbp-68h] BYREF

  *a2 = 0;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&TokenHandle);
  v5 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(v4, &TokenHandle, (void **)v4);
  Error = v5;
  if ( v5 > 0 )
    Error = (unsigned __int16)v5 | 0x80070000;
  if ( Error >= 0 )
  {
    memset_0(TokenInformation, 0, 0x4CuLL);
    ReturnLength = 76;
    if ( GetTokenInformation(TokenHandle, TokenAppContainerSid, TokenInformation, 0x4Cu, &ReturnLength) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_7;
    }
    if ( TokenInformation[0] )
    {
      v8 = RtlGetAppContainerSidType(TokenInformation[0], &AppContainerSidType);
      Error = v8 | 0x10000000;
      if ( v8 >= 0 )
        *a2 = AppContainerSidType == ChildAppContainerSidType;
    }
  }
LABEL_7:
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(&TokenHandle);
  return (unsigned int)Error;
}
