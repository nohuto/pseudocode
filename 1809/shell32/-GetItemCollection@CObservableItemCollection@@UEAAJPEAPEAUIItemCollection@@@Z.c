/*
 * XREFs of ?GetItemCollection@CObservableItemCollection@@UEAAJPEAPEAUIItemCollection@@@Z @ 0x1803AB080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItemCollection::GetItemCollection(
        CObservableItemCollection *this,
        struct IItemCollection **a2)
{
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IItemCollection **))this + 14))(
           *((_QWORD *)this + 14),
           &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
           a2);
}
