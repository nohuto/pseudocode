/*
 * XREFs of ?get_Current@?$CVectorIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@U?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@4@@@UEAAJPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@@Z @ 0x180341C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>::get_Current(
        CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> > *this,
        Windows::Storage::Pickers::IUpdateFilesResult **pItem)
{
  return ((__int64 (__fastcall *)(Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *, _QWORD, Windows::Storage::Pickers::IUpdateFilesResult **))this->_spVectorOrVectorView.ptr_->GetAt)(
           this->_spVectorOrVectorView.ptr_,
           this->_nIndex,
           pItem);
}
