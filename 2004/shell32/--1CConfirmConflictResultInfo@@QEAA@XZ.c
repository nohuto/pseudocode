/*
 * XREFs of ??1CConfirmConflictResultInfo@@QEAA@XZ @ 0x1801C22D0
 * Callers:
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$8 @ 0x1803B4F3D (_CTransferConfirmationProxy--Confirm_--_1_--dtor$8.c)
 *     _CConfirmConflictResultInfo::s_Duplicate_::_1_::dtor$0 @ 0x180421401 (_CConfirmConflictResultInfo--s_Duplicate_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall CConfirmConflictResultInfo::~CConfirmConflictResultInfo(CConfirmConflictResultInfo *this)
{
  __int128 v1; // xmm1

  v1 = *(_OWORD *)this;
  *(_OWORD *)this = 0LL;
  CoTaskMemFree((LPVOID)v1);
}
