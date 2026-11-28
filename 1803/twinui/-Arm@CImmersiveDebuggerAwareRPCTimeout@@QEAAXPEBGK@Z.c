/*
 * XREFs of ?Arm@CImmersiveDebuggerAwareRPCTimeout@@QEAAXPEBGK@Z @ 0x180302BC4
 * Callers:
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x180302B70 (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x1800B36DC (-Arm@CBaseRPCTimeout@@QEAAXK@Z.c)
 */

void __fastcall CImmersiveDebuggerAwareRPCTimeout::Arm(HANDLE *Parameter, const WCHAR *a2, DWORD a3)
{
  LPVOID v5; // rbx
  __int64 v6; // rax
  LPVOID ppv; // [rsp+30h] [rbp-58h] BYREF
  int v8; // [rsp+38h] [rbp-50h] BYREF
  const WCHAR *v9; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v10[32]; // [rsp+48h] [rbp-40h] BYREF

  ppv = 0LL;
  v9 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_ApplicationActivationManager, 0LL, 1u, &GUID_998d66a2_4a54_496c_9e18_268890860004, &ppv) < 0
    || (v5 = ppv,
        v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v10, &v9),
        (*(int (__fastcall **)(LPVOID, _QWORD, int *))(*(_QWORD *)v5 + 56LL))(v5, *(_QWORD *)(v6 + 24), &v8) < 0)
    || (v8 & 2) == 0 )
  {
    CBaseRPCTimeout::Arm(Parameter, a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}
