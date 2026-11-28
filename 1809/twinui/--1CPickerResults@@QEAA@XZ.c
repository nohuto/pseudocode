/*
 * XREFs of ??1CPickerResults@@QEAA@XZ @ 0x18031DEA4
 * Callers:
 *     _lambda_6ba023572f58905b1e4daa24d8329100_::operator() @ 0x18031DFAC (_lambda_6ba023572f58905b1e4daa24d8329100_--operator().c)
 *     __lambda_6ba023572f58905b1e4daa24d8329100_::operator()_::_1_::dtor$3 @ 0x18031E1A0 (__lambda_6ba023572f58905b1e4daa24d8329100_--operator()_--_1_--dtor$3.c)
 *     ?ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x18032118C (-ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUI.c)
 *     _CFilePickerInvoker::ShowAndPickSingle_::_1_::dtor$0 @ 0x1803212DA (_CFilePickerInvoker--ShowAndPickSingle_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPickerResults::~CPickerResults(CPickerResults *this)
{
  __int64 v2; // rcx
  __int64 i; // rdi
  __int64 v4; // rax
  __int64 v5; // rcx

  v2 = *(_QWORD *)this;
  *(_QWORD *)this = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 2); i = (unsigned int)(i + 1) )
  {
    v4 = *((_QWORD *)this + 2);
    v5 = *(_QWORD *)(v4 + 8 * i);
    *(_QWORD *)(v4 + 8 * i) = 0LL;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  *((_DWORD *)this + 2) = 0;
  CoTaskMemFree(*((LPVOID *)this + 2));
  *((_QWORD *)this + 2) = 0LL;
}
