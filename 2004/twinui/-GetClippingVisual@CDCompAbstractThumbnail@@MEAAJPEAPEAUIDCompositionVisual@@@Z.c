/*
 * XREFs of ?GetClippingVisual@CDCompAbstractThumbnail@@MEAAJPEAPEAUIDCompositionVisual@@@Z @ 0x1800AB830
 * Callers:
 *     <none>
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
