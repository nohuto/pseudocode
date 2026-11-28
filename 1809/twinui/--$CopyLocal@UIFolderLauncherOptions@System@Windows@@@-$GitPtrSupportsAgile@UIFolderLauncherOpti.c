/*
 * XREFs of ??$CopyLocal@UIFolderLauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UIFolderLauncherOptions@System@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIFolderLauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18012FC78
 * Callers:
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_3709a602d09bc33f87830de0260d9116____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::Run @ 0x1800A8410 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lam_ea_1800A8410.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<Windows::System::IFolderLauncherOptions>::CopyLocal<Windows::System::IFolderLauncherOptions>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // rbx
  unsigned int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  v4 = *a1;
  v7 = v4;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    v5 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
           v4,
           &GUID_bb91c27d_6b87_432a_bd04_776c6f5fb2ab,
           a2);
  }
  else
  {
    *a2 = 0LL;
    v5 = -2147024809;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v7);
  return v5;
}
