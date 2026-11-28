/*
 * XREFs of _lambda_af99ec2b8789780bddc1c16473cf4899_::operator() @ 0x180338468
 * Callers:
 *     CMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___::RunTask @ 0x180338AA0 (CMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___--RunTask.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18002EA90 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_af99ec2b8789780bddc1c16473cf4899_::operator()(unsigned int *a1, __int64 a2)
{
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  void *v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  if ( (int)CMarshaledInterface::_Unmarshal(
              (CMarshaledInterface *)(a1 + 8),
              &GUID_76d7759a_857c_46bd_ba0c_841904e0fc8d,
              &v6,
              0) >= 0 )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
           a2,
           4LL,
           *((_QWORD *)a1 + 3),
           &GUID_b63cb15a_d1aa_4a39_bc06_78e9843bf5c4,
           &v5) >= 0 )
    {
      (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v5 + 56LL))(v5, v6);
      (*(void (__fastcall **)(__int64, unsigned int *, _QWORD))(*(_QWORD *)v5 + 48LL))(v5, a1 + 1, *a1);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
}
