/*
 * XREFs of ?GetAt@CUpdateFilesResultArray@@UEAAJIPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@@Z @ 0x18033F6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PEAUIFileUpdateResult@@PEAUIStreamedFileDataRequestedCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@$$QEAPEAUIFileUpdateResult@@$$QEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x18033CA24 (--$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PEAUIFile.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUpdateFilesResultArray::GetAt(
        CUpdateFilesResultArray *this,
        unsigned int index,
        Windows::Storage::Pickers::IUpdateFilesResult **ppResult)
{
  __int64 v4; // rsi
  __int64 v6; // rbx
  int updated; // ebx
  Microsoft::WRL::ComPtr<IFileUpdateResult> spResult; // [rsp+60h] [rbp+8h] BYREF
  IStreamedFileDataRequestedCallback *v10; // [rsp+70h] [rbp+18h] BYREF
  IFileUpdateResult *ptr; // [rsp+78h] [rbp+20h] BYREF

  v4 = index;
  *ppResult = 0LL;
  spResult.ptr_ = 0LL;
  v6 = *(_QWORD *)&this->gap18;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spResult);
  updated = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, Microsoft::WRL::ComPtr<IFileUpdateResult> *))(*(_QWORD *)v6 + 32LL))(
              v6,
              (unsigned int)v4,
              &GUID_908075ae_1b69_4112_8126_42aa8074cddc,
              &spResult);
  if ( updated >= 0 )
  {
    v10 = *(IStreamedFileDataRequestedCallback **)(this->refCount_.refCount + 8 * v4);
    ptr = spResult.ptr_;
    updated = Microsoft::WRL::Details::MakeAndInitialize<CUpdateFilesResult,Windows::Storage::Pickers::IUpdateFilesResult,IFileUpdateResult *,IStreamedFileDataRequestedCallback *>(
                ppResult,
                &ptr,
                &v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spResult);
  return (unsigned int)updated;
}
