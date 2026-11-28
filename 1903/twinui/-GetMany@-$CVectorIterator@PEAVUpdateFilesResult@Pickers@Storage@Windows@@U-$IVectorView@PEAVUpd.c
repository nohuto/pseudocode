/*
 * XREFs of ?GetMany@?$CVectorIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@U?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@4@@@UEAAJIPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@PEAI@Z @ 0x18033FC30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>::GetMany(
        CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> > *this,
        unsigned int capacity,
        Windows::Storage::Pickers::IUpdateFilesResult **value,
        unsigned int *actual)
{
  __int64 result; // rax

  result = ((__int64 (__fastcall *)(Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *, _QWORD, _QWORD, Windows::Storage::Pickers::IUpdateFilesResult **, unsigned int *))this->_spVectorOrVectorView.ptr_->GetMany)(
             this->_spVectorOrVectorView.ptr_,
             this->_nIndex,
             capacity,
             value,
             actual);
  if ( (int)result >= 0 )
    this->_nIndex += *actual;
  return result;
}
