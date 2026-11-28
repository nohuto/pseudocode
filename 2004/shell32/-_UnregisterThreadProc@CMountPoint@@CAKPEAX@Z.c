/*
 * XREFs of ?_UnregisterThreadProc@CMountPoint@@CAKPEAX@Z @ 0x18039CEA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMountPoint::_UnregisterThreadProc(LPVOID a1)
{
  HRESULT v1; // ebx
  __int64 v2; // rcx
  LPVOID v3; // rbx
  __int64 (__fastcall *v4)(LPVOID, _QWORD); // rdi
  __int64 v5; // rax
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  v1 = CoInitializeEx(0LL, 4u);
  if ( v1 >= 0 )
  {
    ppv = 0LL;
    v1 = CoCreateInstance(&CLSID_HardwareDevices, 0LL, 0x4004u, &GUID_3b0f86b5_8113_439d_b2a3_2766c839d073, &ppv);
    if ( v1 >= 0 )
    {
      v3 = ppv;
      v4 = *(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 56LL);
      v5 = Global_WindowsStorage_Untyped_MountPoint(v2);
      v1 = v4(v3, *(unsigned int *)(v5 + 256));
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    CoUninitialize();
  }
  return (unsigned int)v1;
}
