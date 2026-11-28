/*
 * XREFs of ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ @ 0x18030E6C4
 * Callers:
 *     ??R_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@QEBAJW4AsyncStage@Internal@Windows@@JPEAUIPickerInitializationInfo@@AEAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x18030DA24 (--R_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@QEBAJW4AsyncStage@Internal@Windows@@JPEAUIPickerIn.c)
 *     ?CancelAddFolder@CStorageLibraryUI@@UEAAJXZ @ 0x1803B9440 (-CancelAddFolder@CStorageLibraryUI@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Cancel@CPickerInvoker@@QEAAJXZ @ 0x1803260F8 (-Cancel@CPickerInvoker@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAsyncForwarder<CFilePickerInvoker>::Cancel(__int64 a1)
{
  unsigned int v2; // ebp
  CPickerInvoker *v3; // rdi
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // r14
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h]

  v2 = 0;
  v3 = 0LL;
  v9 = 0LL;
  v4 = (RTL_SRWLOCK *)(a1 + 32);
  v10 = a1 + 32;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 32));
  *(_BYTE *)(a1 + 48) = 1;
  v5 = *(_QWORD *)(a1 + 40);
  v6 = 0LL;
  if ( v5 )
  {
    v8 = v5;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v8);
    v8 = 0LL;
    v3 = (CPickerInvoker *)v5;
    v9 = v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    v6 = v5;
  }
  if ( v4 )
    ReleaseSRWLockShared(v4);
  if ( v6 )
    v2 = CPickerInvoker::Cancel(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v2;
}
