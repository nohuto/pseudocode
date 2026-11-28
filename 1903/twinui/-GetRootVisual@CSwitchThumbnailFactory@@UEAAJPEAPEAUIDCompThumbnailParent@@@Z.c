/*
 * XREFs of ?GetRootVisual@CSwitchThumbnailFactory@@UEAAJPEAPEAUIDCompThumbnailParent@@@Z @ 0x18009D010
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchThumbnailFactory::GetRootVisual(
        CSwitchThumbnailFactory *this,
        IDCompThumbnailParent **ppRootVisual)
{
  IDCompThumbnailParent *ptr; // rcx
  __int64 result; // rax

  ptr = this->_spVisualRoot.ptr_;
  if ( ptr )
  {
    ptr->AddRef(ptr);
    ptr = this->_spVisualRoot.ptr_;
  }
  result = 0LL;
  *ppRootVisual = ptr;
  return result;
}
