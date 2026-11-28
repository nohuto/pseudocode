/*
 * XREFs of ?GetRootVisual@CSwitchThumbnailFactory@@UEAAJPEAPEAUIDCompThumbnailParent@@@Z @ 0x18004E9C0
 * Callers:
 *     ?SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z @ 0x18004B830 (-SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchThumbnailFactory::GetRootVisual(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnailParent **a2)
{
  struct IDCompThumbnailParent *v4; // rcx
  __int64 result; // rax

  v4 = (struct IDCompThumbnailParent *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    (*(void (__fastcall **)(struct IDCompThumbnailParent *))(*(_QWORD *)v4 + 8LL))(v4);
    v4 = (struct IDCompThumbnailParent *)*((_QWORD *)this + 2);
  }
  result = 0LL;
  *a2 = v4;
  return result;
}
