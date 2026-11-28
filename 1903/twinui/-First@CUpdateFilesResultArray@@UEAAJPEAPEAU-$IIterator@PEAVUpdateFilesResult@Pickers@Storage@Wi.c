/*
 * XREFs of ?First@CUpdateFilesResultArray@@UEAAJPEAPEAU?$IIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18033F4D0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$CVectorIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@U?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@4@@@QEAA@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18033D1BC (--0-$CVectorIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@U-$IVectorView@PEAVUpdateFil.c)
 */

__int64 __fastcall CUpdateFilesResultArray::First(
        CUpdateFilesResultArray *this,
        Windows::Foundation::Collections::IIterator<Windows::Storage::Pickers::UpdateFilesResult *> **ppIterator)
{
  CCoSimpleArray<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback> > > *p_arrayCallbacks; // rdi
  CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> > *v5; // rax
  __int64 (__fastcall ***v6)(_QWORD, GUID *, Windows::Foundation::Collections::IIterator<Windows::Storage::Pickers::UpdateFilesResult *> **); // rax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, Windows::Foundation::Collections::IIterator<Windows::Storage::Pickers::UpdateFilesResult *> **); // rdi
  unsigned int v8; // ebx

  *ppIterator = 0LL;
  p_arrayCallbacks = &this[-1]._arrayCallbacks;
  v5 = (CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> > *)operator new(0x30uLL, &std::nothrow);
  if ( v5
    && (CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>::CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>(
          v5,
          (Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *)((unsigned __int64)&this[-1]._arrayCallbacks._parrayT & -(__int64)(p_arrayCallbacks != 0LL))),
        (v7 = v6) != 0LL) )
  {
    v8 = (**v6)(v6, &GUID_081d7f8f_3ea9_50ee_a46b_2a74e2727fbc, ppIterator);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, Windows::Foundation::Collections::IIterator<Windows::Storage::Pickers::UpdateFilesResult *> **)))(*v7)[2])(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
