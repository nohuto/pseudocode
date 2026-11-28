/*
 * XREFs of _CreateInstanceInProcess @ 0x180417310
 * Callers:
 *     CoCreateInstanceWithRestrictedToken @ 0x1804172A4 (CoCreateInstanceWithRestrictedToken.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     CloseHandle_0 @ 0x1800AEC29 (CloseHandle_0.c)
 *     CoCreateInstance_0 @ 0x1800AED2B (CoCreateInstance_0.c)
 *     WaitForMultipleObjectsEx_0 @ 0x1800B0480 (WaitForMultipleObjectsEx_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z @ 0x18041701C (-_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z.c)
 */

__int64 __fastcall CreateInstanceInProcess(
        void *hProcess,
        void *hEventWait,
        _GUID *ppv,
        ICreateObject *a4,
        void **hEventWait_0)
{
  void **v5; // rdi
  int Instance_0; // ebx
  void *v8; // rdi
  HANDLE rgWait[3]; // [rsp+30h] [rbp-18h] BYREF
  void *hTokenToRestore; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<ICreateObject> spco; // [rsp+68h] [rbp+20h] BYREF

  spco.ptr_ = a4;
  hTokenToRestore = ppv;
  v5 = hEventWait_0;
  rgWait[0] = hEventWait;
  rgWait[1] = hProcess;
  *hEventWait_0 = 0LL;
  if ( WaitForMultipleObjectsEx_0(2u, rgWait, 0, 0x7530u, 0) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    Instance_0 = _ImpersonateProcessToken(hProcess, &hTokenToRestore);
    if ( Instance_0 >= 0 )
    {
      spco.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spco);
      Instance_0 = CoCreateInstance_0(
                     &CLSID_CreateObjectLocalServer,
                     0LL,
                     0x100004u,
                     &GUID_75121952_e0d0_43e5_9380_1d80483acf72,
                     (LPVOID *)&spco.ptr_);
      if ( Instance_0 >= 0 )
        Instance_0 = spco.ptr_->CreateObject(
                       spco.ptr_,
                       &CLSID_ImageSanitizationValidator,
                       0LL,
                       &GUID_3a05b5ea_527e_4c9b_ba53_58aca78d0b56,
                       v5);
      v8 = hTokenToRestore;
      SetThreadToken(0LL, hTokenToRestore);
      if ( v8 )
        CloseHandle_0(v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spco);
    }
  }
  return (unsigned int)Instance_0;
}
