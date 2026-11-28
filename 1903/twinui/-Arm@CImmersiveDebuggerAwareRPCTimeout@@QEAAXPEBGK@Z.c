/*
 * XREFs of ?Arm@CImmersiveDebuggerAwareRPCTimeout@@QEAAXPEBGK@Z @ 0x18038492C
 * Callers:
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x1803848CC (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x18012A72C (-Arm@CBaseRPCTimeout@@QEAAXK@Z.c)
 */

void __fastcall CImmersiveDebuggerAwareRPCTimeout::Arm(
        CImmersiveDebuggerAwareRPCTimeout *this,
        wchar_t *pszPackageFullName,
        DWORD dwTimeout)
{
  Microsoft::WRL::Details::Dummy v5; // r8
  IApplicationActivationManagerPriv *ptr; // rbx
  __int64 v7; // rax
  Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv> spActivationManager; // [rsp+30h] [rbp-58h] BYREF
  PACKAGEACTIVATIONSETTINGS settings; // [rsp+38h] [rbp-50h] BYREF
  wchar_t *strRef; // [rsp+40h] [rbp-48h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v11; // [rsp+48h] [rbp-40h] BYREF

  spActivationManager.ptr_ = 0LL;
  strRef = pszPackageFullName;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActivationManager);
  if ( CoCreateInstance(
         &CLSID_ApplicationActivationManager,
         0LL,
         1u,
         &GUID_998d66a2_4a54_496c_9e18_268890860004,
         (LPVOID *)&spActivationManager.ptr_) < 0
    || (ptr = spActivationManager.ptr_,
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v11, (const wchar_t **)&strRef, v5),
        ptr->GetPackageActivationSettings(ptr, *(HSTRING__ **)(v7 + 24), &settings) < 0)
    || (settings & 2) == 0 )
  {
    CBaseRPCTimeout::Arm(this, dwTimeout);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActivationManager);
}
