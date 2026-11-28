/*
 * XREFs of ?_RegisterThreadProc@CMountPoint@@CAKPEAX@Z @ 0x1800B6CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMountPoint::_RegisterThreadProc(void *a1)
{
  __int64 v2; // rcx
  HRESULT Instance; // edi
  IUnknown *v4; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  DWORD CurrentProcessId; // eax
  __int64 v7; // rcx
  int v8; // ebx
  int v10; // [rsp+40h] [rbp-28h] BYREF
  IUnknown *pProxy[2]; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, &ShellTask_MountPoint_RegisterThread_Start);
  Instance = CoInitializeEx(0LL, 4u);
  if ( Instance >= 0 )
  {
    pProxy[0] = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_HardwareDevices,
                 0LL,
                 0x4004u,
                 &GUID_3b0f86b5_8113_439d_b2a3_2766c839d073,
                 (LPVOID *)pProxy);
    if ( Instance >= 0 )
    {
      Instance = CoSetProxyBlanket(pProxy[0], 0xFFFFFFFF, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 3u, 3u, 0LL, 0);
      if ( Instance >= 0 )
      {
        v4 = pProxy[0];
        QueryInterface = pProxy[0]->lpVtbl[2].QueryInterface;
        CurrentProcessId = GetCurrentProcessId();
        Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, void *, void (__fastcall *)(LPVOID), int *))QueryInterface)(
                     v4,
                     CurrentProcessId,
                     a1,
                     CMountPoint::_EventAPCProc,
                     &v10);
        if ( Instance >= 0 )
        {
          v8 = v10;
          *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v7) + 256) = v8;
        }
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)pProxy);
    CoUninitialize();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v2, &ShellTask_MountPoint_RegisterThread_Stop);
  return (unsigned int)Instance;
}
