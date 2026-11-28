/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_67376dacdcbc8defca871dffbe4ae28f__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1800FA930
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void std::_Func_impl_std::_Callable_obj__lambda_67376dacdcbc8defca871dffbe4ae28f__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call()
{
  HRESULT Instance; // eax
  LPVOID v1; // rcx
  unsigned __int16 v2; // [rsp+30h] [rbp-29h] BYREF
  LPVOID ppv[3]; // [rsp+38h] [rbp-21h] BYREF
  int v4; // [rsp+50h] [rbp-9h] BYREF
  __int16 v5; // [rsp+54h] [rbp-5h]
  GUID v6; // [rsp+74h] [rbp+1Bh]

  ppv[1] = (LPVOID)-2LL;
  CoInitializeEx(0LL, 0);
  ppv[0] = 0LL;
  Instance = CoCreateInstance(
               &GUID_898f8bc2_c6e3_4cd7_b04a_72e5b490b4c6,
               0LL,
               1u,
               &GUID_06445657_fc23_11e3_a6ad_b4b52fe06611,
               ppv);
  if ( Instance >= 0 )
  {
    memset_0(&v4, 0, 0x50uLL);
    v4 = 5;
    v5 = 1041;
    v6 = GUID_JPN_INPUT_TYPE;
    Instance = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv[0] + 48LL))(ppv[0], &v4);
  }
  v2 = -1;
  if ( Instance >= 0
    && (*(int (__fastcall **)(LPVOID, GUID *, _QWORD, unsigned __int16 *))(*(_QWORD *)ppv[0] + 56LL))(
         ppv[0],
         &IID_MtfIHDSJpn,
         0LL,
         &v2) >= 0
    && (*(int (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv[0] + 96LL))(ppv[0], v2) >= 0 )
  {
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv[0] + 64LL))(ppv[0], v2);
  }
  CoUninitialize();
  v1 = ppv[0];
  if ( ppv[0] )
  {
    ppv[0] = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v1 + 16LL))(v1);
  }
}
