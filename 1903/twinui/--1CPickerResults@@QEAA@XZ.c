/*
 * XREFs of ??1CPickerResults@@QEAA@XZ @ 0x18033DDFC
 * Callers:
 *     _lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator() @ 0x18033E014 (_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_--operator().c)
 *     __lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator()_::_1_::dtor$3 @ 0x18033E208 (__lambda_cef3ba3aafd407a2f9e0d318707d4b0d_--operator()_--_1_--dtor$3.c)
 *     ?ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x180340FFC (-ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUI.c)
 *     _CFilePickerInvoker::ShowAndPickSingle_::_1_::dtor$0 @ 0x18034114A (_CFilePickerInvoker--ShowAndPickSingle_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPickerResults::~CPickerResults(CPickerResults *this)
{
  IObjectArray *pResults; // rcx
  __int64 i; // rdi
  IStreamedFileDataRequestedCallback **ppCallbacks; // rax
  IStreamedFileDataRequestedCallback *v5; // rcx

  pResults = this->pResults;
  this->pResults = 0LL;
  if ( pResults )
    pResults->Release(pResults);
  for ( i = 0LL; (unsigned int)i < this->cCallbacks; i = (unsigned int)(i + 1) )
  {
    ppCallbacks = this->ppCallbacks;
    v5 = ppCallbacks[i];
    ppCallbacks[i] = 0LL;
    if ( v5 )
      v5->Release(v5);
  }
  this->cCallbacks = 0;
  CoTaskMemFree(this->ppCallbacks);
  this->ppCallbacks = 0LL;
}
