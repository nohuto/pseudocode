/*
 * XREFs of ?RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedArrangementOperations@@@Z @ 0x180395668
 * Callers:
 *     ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedArrangementOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppPrivilegedOperationBroker@@$$QEAPEAUIPrivilegedPresentationOperations@@$$QEAPEAUIPrivilegedArrangementOperations@@@Z @ 0x180395158 (--$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperatio.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RemoteAppPrivilegedOperationBroker::RuntimeClassInitialize(
        RemoteAppPrivilegedOperationBroker *this,
        IAppLayoutItem *pPresentationOperations,
        IPrivilegedArrangementOperations *pArrangementOperations)
{
  unsigned int v6; // edx
  IPrivilegedPresentationOperations *ptr; // rcx
  IPrivilegedArrangementOperations *v9; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v11; // [rsp+38h] [rbp+10h] BYREF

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
  if ( (IAppLayoutItem *)this->_spPresentationOperations.ptr_ != pPresentationOperations )
  {
    v11.ptr_ = pPresentationOperations;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v11);
    ptr = this->_spPresentationOperations.ptr_;
    this->_spPresentationOperations.ptr_ = (IPrivilegedPresentationOperations *)pPresentationOperations;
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
