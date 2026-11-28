/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_81f65fd12401e7d0ada18c72800aa28a__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::COperationLambdaVar_1__lambda_81f65fd12401e7d0ada18c72800aa28a__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions___lambda_81f65fd12401e7d0ada18c72800aa28a___ @ 0x1800BAD90
 * Callers:
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions__lambda_81f65fd12401e7d0ada18c72800aa28a___ @ 0x1800BB364 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_unsigne_ea_1800BB364.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800B1ECC (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     _lambda_81f65fd12401e7d0ada18c72800aa28a_::_lambda_81f65fd12401e7d0ada18c72800aa28a_ @ 0x1800BB7F8 (_lambda_81f65fd12401e7d0ada18c72800aa28a_--_lambda_81f65fd12401e7d0ada18c72800aa28a_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_81f65fd12401e7d0ada18c72800aa28a__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::COperationLambdaVar_1__lambda_81f65fd12401e7d0ada18c72800aa28a__Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions___lambda_81f65fd12401e7d0ada18c72800aa28a___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v7; // rsi
  HRESULT AgileReference; // eax
  unsigned __int64 v9; // rbx
  IUnknown *v10; // rdi
  _QWORD v12[3]; // [rsp+48h] [rbp-70h] BYREF
  _QWORD v13[2]; // [rsp+60h] [rbp-58h] BYREF

  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  lambda_81f65fd12401e7d0ada18c72800aa28a_::_lambda_81f65fd12401e7d0ada18c72800aa28a_(a1 + 8);
  *(_QWORD *)a1 = off_180479A48;
  *(_DWORD *)(a1 + 392) = 0;
  v7 = (__int64 *)(a1 + 400);
  `eh vector constructor iterator'(
    (void *)(a1 + 400),
    8uLL,
    3,
    (void (*)(void *))Microsoft::WRL::WeakRef::WeakRef,
    (void (*)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  v12[0] = a3;
  v12[1] = a4;
  v12[2] = 0LL;
  v13[0] = &GUID_72d1cb78_b3ef_4f75_a80b_6fd9dae2944b;
  v13[1] = &GUID_bb91c27d_6b87_432a_bd04_776c6f5fb2ab;
  AgileReference = 0;
  v9 = 0LL;
  do
  {
    if ( v9 >= 2 )
      break;
    v10 = *(IUnknown **)((char *)&v12[-50] + (_QWORD)v7 - a1);
    if ( v10 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v7);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         *(const IID **)((char *)v7 + (_QWORD)v13 - a1 - 400),
                         v10,
                         (IAgileReference **)v7);
    }
    ++v9;
    ++v7;
  }
  while ( AgileReference >= 0 );
  *(_DWORD *)(a1 + 392) = AgileReference;
  return a1;
}
