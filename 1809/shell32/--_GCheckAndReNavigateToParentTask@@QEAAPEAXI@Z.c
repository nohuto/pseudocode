/*
 * XREFs of ??_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z @ 0x1804F06D8
 * Callers:
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x1804F0CB0 (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 *     ?s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z @ 0x1804F15F0 (-s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CheckAndReNavigateToParentTask *__fastcall CheckAndReNavigateToParentTask::`scalar deleting destructor'(
        CheckAndReNavigateToParentTask *this)
{
  CoTaskMemFree(*((LPVOID *)this + 1));
  CoTaskMemFree(*((LPVOID *)this + 2));
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 3);
  CZeroInitNew::operator delete(this);
  return this;
}
