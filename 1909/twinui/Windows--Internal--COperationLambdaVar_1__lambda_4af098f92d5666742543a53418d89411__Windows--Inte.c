/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem___lambda_4af098f92d5666742543a53418d89411___ @ 0x1803F08FC
 * Callers:
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_IShellItem_IShellItem__lambda_4af098f92d5666742543a53418d89411___ @ 0x1803F1598 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_unsigne_ea_1803F1598.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18004E5A0 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1800A7364 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??0CMarshaledInterface@@QEAA@$$QEAV0@@Z @ 0x1801135EC (--0CMarshaledInterface@@QEAA@$$QEAV0@@Z.c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem___lambda_4af098f92d5666742543a53418d89411___(
        __int64 a1,
        _QWORD *a2,
        IUnknown *a3,
        IUnknown *a4)
{
  __int64 v7; // rdx
  HRESULT AgileReference; // eax
  unsigned __int64 v9; // rdi
  IUnknown *pUnk[13]; // [rsp+0h] [rbp-90h]

  *(_QWORD *)a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  CMarshaledInterface::CMarshaledInterface((_QWORD *)(a1 + 8), a2);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v7 + 8);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(a1 + 24),
    (const struct Windows::Internal::AsyncWindowOperation *)(v7 + 16));
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)a1 = off_1804A98B0;
  `vector constructor iterator'(
    (char *)(a1 + 64),
    8LL,
    3LL,
    (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::WeakRef);
  pUnk[7] = 0LL;
  pUnk[10] = 0LL;
  pUnk[11] = (IUnknown *)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
  pUnk[12] = (IUnknown *)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
  AgileReference = 0;
  pUnk[9] = a4;
  pUnk[8] = a3;
  v9 = 8LL;
  do
  {
    if ( v9 >= 10 )
      break;
    if ( pUnk[v9] )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(v9 * 8 + a1));
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         (const IID *)pUnk[v9 + 3],
                         pUnk[v9],
                         (IAgileReference **)(v9 * 8 + a1));
    }
    ++v9;
  }
  while ( AgileReference >= 0 );
  *(_DWORD *)(a1 + 56) = AgileReference;
  return a1;
}
