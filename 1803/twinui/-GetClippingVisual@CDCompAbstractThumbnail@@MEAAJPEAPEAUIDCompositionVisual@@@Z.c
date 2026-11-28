/*
 * XREFs of ?GetClippingVisual@CDCompAbstractThumbnail@@MEAAJPEAPEAUIDCompositionVisual@@@Z @ 0x18004A3E0
 * Callers:
 *     ?RemoveVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@@Z @ 0x18004A160 (-RemoveVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@@Z.c)
 *     ?AddVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x18004A200 (-AddVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDCompAbstractThumbnail::GetClippingVisual(
        CDCompAbstractThumbnail *this,
        struct IDCompositionVisual **a2)
{
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IDCompositionVisual **))this + 15))(
           *((_QWORD *)this + 15),
           &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
           a2);
}
