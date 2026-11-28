/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_81f65fd12401e7d0ada18c72800aa28a__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::UnmarshalAndCall_0_1_ @ 0x1800BB66C
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_81f65fd12401e7d0ada18c72800aa28a__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::Run @ 0x1800BC460 (Windows--Internal--COperationLambdaVar_1__lambda_81f65fd12401e7d0ada18c72800aa28a___ea_1800BC460.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800843F0 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _lambda_81f65fd12401e7d0ada18c72800aa28a_::operator() @ 0x1800BBD10 (_lambda_81f65fd12401e7d0ada18c72800aa28a_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_81f65fd12401e7d0ada18c72800aa28a__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::UnmarshalAndCall_0_1_(
        __int64 a1,
        _DWORD *a2,
        int *a3,
        __int64 a4)
{
  void *v8; // rsi
  int v9; // eax
  int v10; // r9d
  unsigned int v11; // ebx
  void *v12; // rcx
  void *v14; // [rsp+60h] [rbp+8h] BYREF
  void *v15; // [rsp+70h] [rbp+18h] BYREF

  v8 = 0LL;
  v15 = 0LL;
  v9 = *a3;
  if ( *a3 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v9 = Microsoft::WRL::AgileRef::InternalResolve(
           (Microsoft::WRL::AgileRef *)(a1 + 408),
           &GUID_bb91c27d_6b87_432a_bd04_776c6f5fb2ab,
           &v15);
    *a3 = v9;
    v8 = v15;
  }
  v10 = 0;
  v14 = 0LL;
  if ( v9 >= 0 )
  {
    *a3 = Microsoft::WRL::AgileRef::InternalResolve(
            (Microsoft::WRL::AgileRef *)(a1 + 400),
            &GUID_72d1cb78_b3ef_4f75_a80b_6fd9dae2944b,
            &v14);
    v10 = (int)v14;
  }
  v11 = lambda_81f65fd12401e7d0ada18c72800aa28a_::operator()((int)a1 + 8, *a2, *a3, v10, (__int64)v8, a4);
  v12 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return v11;
}
