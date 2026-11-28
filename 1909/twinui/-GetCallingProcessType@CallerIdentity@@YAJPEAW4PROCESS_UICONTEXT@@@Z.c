/*
 * XREFs of ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x1800A6FFC
 * Callers:
 *     ?RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1800A6CF0 (-RetrieveCallerUIContextAppIdImpersonationTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROC.c)
 *     ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x18015CEF4 (-LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU-$IA.c)
 *     ?CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180362BC0 (-CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ @ 0x180372FF0 (-DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ.c)
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x1800356C0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCallingProcessType(CallerIdentity *this, enum PROCESS_UICONTEXT *a2)
{
  int CallingProcessHandle; // eax
  int v4; // ebx
  HANDLE CurrentProcess; // rax
  HANDLE hObject; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+40h] [rbp+18h] BYREF

  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, &hObject);
  v4 = 0;
  if ( CallingProcessHandle < 0 )
    v4 = CallingProcessHandle;
  if ( v4 == -2147417833 )
  {
    CurrentProcess = GetCurrentProcess();
    hObject = CurrentProcess;
    v4 = 0;
  }
  else
  {
    CurrentProcess = hObject;
  }
  if ( v4 >= 0 )
  {
    if ( (unsigned int)GetProcessUIContextInformation(CurrentProcess, &v8) )
    {
      v4 = 0;
      *(_DWORD *)this = v8;
    }
    else
    {
      v4 = -2147024890;
    }
    CloseHandle(hObject);
  }
  return (unsigned int)v4;
}
