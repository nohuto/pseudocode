/*
 * XREFs of ?Arm@CImmersiveDebuggerAwareRPCTimeout@@QEAAXPEBGK@Z @ 0x18036403C
 * Callers:
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x180363FDC (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x180099674 (-Arm@CBaseRPCTimeout@@QEAAXK@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveDebuggerAwareRPCTimeout::Arm(HANDLE *Parameter, const WCHAR *a2, DWORD a3)
{
  unsigned int v5; // r8d
  LPVOID v6; // rbx
  __int64 v7; // rax
  LPVOID ppv; // [rsp+30h] [rbp-58h] BYREF
  int v9; // [rsp+38h] [rbp-50h] BYREF
  const WCHAR *v10; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v11[32]; // [rsp+48h] [rbp-40h] BYREF

  ppv = 0LL;
  v10 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_ApplicationActivationManager, 0LL, 1u, &GUID_998d66a2_4a54_496c_9e18_268890860004, &ppv) < 0
    || (v6 = ppv,
        v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v11, &v10, v5),
        (*(int (__fastcall **)(LPVOID, _QWORD, int *))(*(_QWORD *)v6 + 56LL))(v6, *(_QWORD *)(v7 + 24), &v9) < 0)
    || (v9 & 2) == 0 )
  {
    CBaseRPCTimeout::Arm(Parameter, a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}
