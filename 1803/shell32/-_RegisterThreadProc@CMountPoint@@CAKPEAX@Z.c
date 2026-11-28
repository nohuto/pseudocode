/*
 * XREFs of ?_RegisterThreadProc@CMountPoint@@CAKPEAX@Z @ 0x180302250
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMountPoint::_RegisterThreadProc(__int64 a1)
{
  __int64 v2; // rcx
  HRESULT Instance; // ebx
  IUnknown *v4; // rbx
  struct IUnknownVtbl *lpVtbl; // rdi
  DWORD CurrentProcessId; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  IUnknown *pProxy; // [rsp+40h] [rbp-28h] BYREF
  int v11; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &ShellTask_MountPoint_RegisterThread_Start);
  Instance = CoInitializeEx(0LL, 4u);
  if ( Instance >= 0 )
  {
    pProxy = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_HardwareDevices,
                 0LL,
                 0x4004u,
                 &GUID_3b0f86b5_8113_439d_b2a3_2766c839d073,
                 (LPVOID *)&pProxy);
    if ( Instance >= 0 )
    {
      Instance = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 3u, 3u, 0LL, 0);
      if ( Instance >= 0 )
      {
        v4 = pProxy;
        lpVtbl = pProxy->lpVtbl;
        CurrentProcessId = GetCurrentProcessId();
        Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, void (__fastcall *)(LPVOID), int *))lpVtbl[2].QueryInterface)(
                     v4,
                     CurrentProcessId,
                     a1,
                     CMountPoint::_EventAPCProc,
                     &v11);
        if ( Instance >= 0 )
        {
          v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
          *(_DWORD *)(v8 + 256) = v11;
        }
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pProxy);
    CoUninitialize();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, &ShellTask_MountPoint_RegisterThread_Stop);
  return (unsigned int)Instance;
}
