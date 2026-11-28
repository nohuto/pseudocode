/*
 * XREFs of ?IUnknown_GetServerProcessHandle@@YAJPEAUIUnknown@@KPEAPEAX@Z @ 0x180136BC8
 * Callers:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z @ 0x180134BA8 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IUnknown_GetServerProcessHandle(IUnknown *punk, unsigned int phProcess, void **a3)
{
  int v5; // ebx
  HANDLE v6; // rax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v8; // [rsp+40h] [rbp+8h] BYREF
  unsigned int dwPid; // [rsp+48h] [rbp+10h] BYREF

  *a3 = 0LL;
  dwPid = 0;
  v8.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v5 = punk->QueryInterface(punk, &GUID_5524fe34_8da7_40a8_8165_e8b37a8b4a4b, (void **)&v8);
  if ( v5 >= 0 )
    v5 = v8.ptr_->GetMobodyApplication(v8.ptr_, (IImmersiveApplication **)&dwPid);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  if ( v5 >= 0 )
  {
    v6 = OpenProcess(0x100440u, 0, dwPid);
    *a3 = v6;
    if ( v6 )
      return 0;
    else
      return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)v5;
}
