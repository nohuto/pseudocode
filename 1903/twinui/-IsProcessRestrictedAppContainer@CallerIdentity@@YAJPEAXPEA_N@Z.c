/*
 * XREFs of ?IsProcessRestrictedAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x1800A4D14
 * Callers:
 *     ?RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1800A4980 (-RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROC.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180084B90 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x1800A4DEC (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

__int64 __fastcall CallerIdentity::IsProcessRestrictedAppContainer(void *hProcess, bool *pfRestrictedAppContainer)
{
  void *v3; // r8
  int v4; // eax
  int Error; // ebx
  NTSTATUS v7; // eax
  unsigned int dwAppContainerInfoSize; // [rsp+30h] [rbp-78h] BYREF
  _APPCONTAINER_SID_TYPE appContainerSidType; // [rsp+34h] [rbp-74h] BYREF
  CAutoHandle<void *> shToken; // [rsp+38h] [rbp-70h] BYREF
  PSID rgAppContainerInformationBuffer[10]; // [rsp+40h] [rbp-68h] BYREF

  *pfRestrictedAppContainer = 0;
  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&shToken);
  v4 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(v3, &shToken._obj);
  Error = v4;
  if ( v4 > 0 )
    Error = (unsigned __int16)v4 | 0x80070000;
  if ( Error >= 0 )
  {
    memset_0(rgAppContainerInformationBuffer, 0, 0x4CuLL);
    dwAppContainerInfoSize = 76;
    if ( GetTokenInformation(
           shToken._obj,
           TokenAppContainerSid,
           rgAppContainerInformationBuffer,
           0x4Cu,
           &dwAppContainerInfoSize) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_7;
    }
    if ( rgAppContainerInformationBuffer[0] )
    {
      v7 = RtlGetAppContainerSidType(rgAppContainerInformationBuffer[0], &appContainerSidType);
      Error = v7 | 0x10000000;
      if ( v7 >= 0 )
        *pfRestrictedAppContainer = appContainerSidType == ChildAppContainerSidType;
    }
  }
LABEL_7:
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((CCaptureByMoving<CAutoHandle<void *> > *)&shToken);
  return (unsigned int)Error;
}
