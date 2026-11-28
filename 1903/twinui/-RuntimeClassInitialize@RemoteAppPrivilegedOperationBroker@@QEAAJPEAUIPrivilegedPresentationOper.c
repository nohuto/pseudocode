/*
 * XREFs of ?RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedArrangementOperations@@@Z @ 0x180363D38
 * Callers:
 *     ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedArrangementOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppPrivilegedOperationBroker@@$$QEAPEAUIPrivilegedPresentationOperations@@$$QEAPEAUIPrivilegedArrangementOperations@@@Z @ 0x180363848 (--$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperatio.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RemoteAppPrivilegedOperationBroker::RuntimeClassInitialize(
        RemoteAppPrivilegedOperationBroker *this,
        IPrivilegedPresentationOperations *pPresentationOperations,
        IPrivilegedArrangementOperations *pArrangementOperations)
{
  unsigned int v6; // edx
  IPrivilegedPresentationOperations *ptr; // rcx
  IPrivilegedArrangementOperations *v9; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !pPresentationOperations )
  {
    v6 = 10;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      "shell\\twinui\\remoteapp\\lib\\remoteappprivilegedoperationbroker.cpp",
      -2147024809);
    return 2147942487LL;
  }
  if ( !pArrangementOperations )
  {
    v6 = 11;
    goto LABEL_3;
  }
  if ( this->_spPresentationOperations.ptr_ != pPresentationOperations )
  {
    pPresentationOperations->AddRef(pPresentationOperations);
    ptr = this->_spPresentationOperations.ptr_;
    this->_spPresentationOperations.ptr_ = pPresentationOperations;
    if ( ptr )
      ptr->Release(ptr);
  }
  if ( this->_spArrangementOperations.ptr_ != pArrangementOperations )
  {
    pArrangementOperations->AddRef(pArrangementOperations);
    v9 = this->_spArrangementOperations.ptr_;
    this->_spArrangementOperations.ptr_ = pArrangementOperations;
    if ( v9 )
      v9->Release(v9);
  }
  return 0LL;
}
