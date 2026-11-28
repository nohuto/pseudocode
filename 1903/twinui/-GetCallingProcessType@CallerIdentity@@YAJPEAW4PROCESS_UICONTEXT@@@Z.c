/*
 * XREFs of ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x1800A4C8C
 * Callers:
 *     ?RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1800A4980 (-RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROC.c)
 *     ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x18015D784 (-LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU-$IA.c)
 *     ?CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180363A60 (-CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ @ 0x180373E80 (-DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ.c)
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180084BC0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCallingProcessType(PROCESS_UICONTEXT *pProcessUIContext)
{
  int CallingProcessHandle; // eax
  int v3; // ebx
  HANDLE CurrentProcess; // rax
  void *hProcess; // [rsp+38h] [rbp+10h] BYREF
  PROCESS_UICONTEXT_INFORMATION uicontextInfo; // [rsp+40h] [rbp+18h] BYREF

  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, RCC_ASSERT_IF_RUNTIMEBROKER, &hProcess);
  v3 = 0;
  if ( CallingProcessHandle < 0 )
    v3 = CallingProcessHandle;
  if ( v3 == -2147417833 )
  {
    CurrentProcess = GetCurrentProcess();
    hProcess = CurrentProcess;
    v3 = 0;
  }
  else
  {
    CurrentProcess = hProcess;
  }
  if ( v3 >= 0 )
  {
    if ( (unsigned int)GetProcessUIContextInformation(CurrentProcess, &uicontextInfo) )
    {
      v3 = 0;
      *pProcessUIContext = uicontextInfo.processUIContext;
    }
    else
    {
      v3 = -2147024890;
    }
    CloseHandle(hProcess);
  }
  return (unsigned int)v3;
}
