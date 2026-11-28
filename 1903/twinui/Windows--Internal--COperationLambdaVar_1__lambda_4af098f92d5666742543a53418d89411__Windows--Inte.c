/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem___lambda_4af098f92d5666742543a53418d89411___ @ 0x1803EB79C
 * Callers:
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_IShellItem_IShellItem__lambda_4af098f92d5666742543a53418d89411___ @ 0x1803EC428 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_unsigne_ea_1803EC428.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18005FA1C (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1800A4FF4 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??0CMarshaledInterface@@QEAA@$$QEAV0@@Z @ 0x1801124CC (--0CMarshaledInterface@@QEAA@$$QEAV0@@Z.c)
 */

void __fastcall Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem___lambda_4af098f92d5666742543a53418d89411___(
        CStorageLibraryUI::RequestRemoveFolderAsync::__l14::<lambda_4af098f92d5666742543a53418d89411> *lambda,
        CMarshaledInterface *<args_0>,
        IShellItem *<args_1>,
        IUnknown *a4)
{
  __int64 v7; // rdx
  HRESULT AgileReference; // eax
  unsigned __int64 v9; // rdi
  IUnknown *pUnk[7]; // [rsp+0h] [rbp-90h]
  IUnknown *unks[3]; // [rsp+38h] [rbp-58h]
  const _GUID *iids[3]; // [rsp+50h] [rbp-40h]

  lambda->spThis.m_marshaled.m_marshal.ptr_ = (CMarshaledInterface::CMarshalStream *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)&lambda->spThis.m_objectWeak, <args_0>);
  lambda->awo._hwndOwner = *(HWND__ **)(v7 + 8);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)&lambda->awo._options,
    (const Windows::Internal::AsyncWindowOperation *)(v7 + 16));
  LODWORD(lambda[1].spThis.m_objectWeak) = 0;
  lambda->spThis.m_marshaled.m_marshal.ptr_ = (CMarshaledInterface::CMarshalStream *)Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::_vftable_;
  `vector constructor iterator'(
    (char *)&lambda[1].awo,
    8uLL,
    3uLL,
    (void *(__fastcall *)(void *))Microsoft::WRL::WeakRef::WeakRef);
  unks[0] = 0LL;
  iids[0] = 0LL;
  iids[1] = &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
  iids[2] = &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
  AgileReference = 0;
  unks[2] = a4;
  unks[1] = <args_1>;
  v9 = 8LL;
  do
  {
    if ( v9 >= 10 )
      break;
    if ( pUnk[v9] )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)((char *)lambda + v9 * 8));
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         (const IID *)pUnk[v9 + 3],
                         pUnk[v9],
                         (IAgileReference **)((char *)lambda + v9 * 8));
    }
    ++v9;
  }
  while ( AgileReference >= 0 );
  LODWORD(lambda[1].spThis.m_objectWeak) = AgileReference;
}
