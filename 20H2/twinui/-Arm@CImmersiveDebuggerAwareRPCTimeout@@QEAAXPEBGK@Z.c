/*
 * XREFs of ?Arm@CImmersiveDebuggerAwareRPCTimeout@@QEAAXPEBGK@Z @ 0x18035927C
 * Callers:
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x18035921C (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800408F0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x1800AE600 (-Arm@CBaseRPCTimeout@@QEAAXK@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveDebuggerAwareRPCTimeout::Arm(HANDLE *Parameter, const WCHAR *a2, DWORD a3)
{
  unsigned int v5; // r8d
  LPVOID v6; // rbx
  HSTRING_HEADER *v7; // rax
  LPVOID ppv; // [rsp+30h] [rbp-58h] BYREF
  int v9; // [rsp+38h] [rbp-50h] BYREF
  const WCHAR *v10; // [rsp+40h] [rbp-48h] BYREF
  HSTRING_HEADER v11; // [rsp+48h] [rbp-40h] BYREF

  ppv = 0LL;
  v10 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_ApplicationActivationManager, 0LL, 1u, &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d, &ppv) < 0
    || (v6 = ppv,
        v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v11, &v10, v5),
        (*(int (__fastcall **)(LPVOID, PVOID, int *))(*(_QWORD *)v6 + 48LL))(v6, v7[1].Reserved.Reserved1, &v9) < 0)
    || (v9 & 2) == 0 )
  {
    CBaseRPCTimeout::Arm(Parameter, a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}
