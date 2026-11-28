/*
 * XREFs of ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x1803CC530
 * Callers:
 *     ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1800E6178 (-LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU-$IA.c)
 *     ?RetrieveCallerUIContextAppIdProcessTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1800E8870 (-RetrieveCallerUIContextAppIdProcessTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UI.c)
 *     ?CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802DE8B0 (-CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ @ 0x1802F2490 (-DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ.c)
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z @ 0x1803C9F60 (-GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCallingProcessType(CallerIdentity *this, enum PROCESS_UICONTEXT *a2, void **a3)
{
  int CallingProcessHandle; // ebx
  HANDLE CurrentProcess; // rax
  HANDLE hObject; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+40h] [rbp+18h] BYREF

  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle((CallerIdentity *)0x1000, &hObject, a3);
  if ( CallingProcessHandle == -2147417833 )
  {
    CurrentProcess = GetCurrentProcess();
    hObject = CurrentProcess;
    CallingProcessHandle = 0;
  }
  else
  {
    CurrentProcess = hObject;
  }
  if ( CallingProcessHandle >= 0 )
  {
    if ( (unsigned int)GetProcessUIContextInformation(CurrentProcess, &v8) )
    {
      CallingProcessHandle = 0;
      *(_DWORD *)this = v8;
    }
    else
    {
      CallingProcessHandle = -2147024890;
    }
    CloseHandle(hObject);
  }
  return (unsigned int)CallingProcessHandle;
}
