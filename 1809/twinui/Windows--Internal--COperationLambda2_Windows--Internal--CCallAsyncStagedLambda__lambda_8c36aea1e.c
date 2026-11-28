/*
 * XREFs of Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_8c36aea1ec6999dfd6ecf5ea5c785b92____Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_8c36aea1ec6999dfd6ecf5ea5c785b92____Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_ @ 0x1803CBE1C
 * Callers:
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_IShellItem_IShellItem__lambda_8c36aea1ec6999dfd6ecf5ea5c785b92___ @ 0x1803CBDA4 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_unsigne_ea_1803CBDA4.c)
 * Callees:
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x1800F0B74 (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1801353A0 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??$Initialize@UIShellItem@@@?$GitPtrSupportsAgile@UIShellItem@@@Internal@Windows@@QEAAJPEAUIShellItem@@@Z @ 0x1803CB8FC (--$Initialize@UIShellItem@@@-$GitPtrSupportsAgile@UIShellItem@@@Internal@Windows@@QEAAJPEAUIShel.c)
 */

__int64 __fastcall Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_8c36aea1ec6999dfd6ecf5ea5c785b92____Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_8c36aea1ec6999dfd6ecf5ea5c785b92____Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_(
        __int64 a1,
        IUnknown *a2,
        IUnknown *a3,
        _QWORD *a4)
{
  int v8; // eax

  *(_QWORD *)a1 = off_18048EBF0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)(a1 + 32), (const struct CMarshaledInterface *)a4);
  *(_QWORD *)(a1 + 40) = a4[1];
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(a1 + 48),
    (const struct Windows::Internal::AsyncWindowOperation *)(a4 + 2));
  v8 = Windows::Internal::GitPtrSupportsAgile<IShellItem>::Initialize<IShellItem>((__int64 *)(a1 + 16), a2);
  *(_DWORD *)(a1 + 8) = v8;
  if ( v8 >= 0 )
    v8 = Windows::Internal::GitPtrSupportsAgile<IShellItem>::Initialize<IShellItem>((__int64 *)(a1 + 24), a3);
  *(_DWORD *)(a1 + 8) = v8;
  return a1;
}
