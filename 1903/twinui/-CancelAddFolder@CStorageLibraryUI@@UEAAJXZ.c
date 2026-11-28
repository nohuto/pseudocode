/*
 * XREFs of ?CancelAddFolder@CStorageLibraryUI@@UEAAJXZ @ 0x1803ED690
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180048600 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ @ 0x18033EB90 (-Cancel@-$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803F0154 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@.c)
 */

__int64 __fastcall CStorageLibraryUI::CancelAddFolder(
        CStorageLibraryUI *this,
        wil::ReportingKind a2,
        unsigned __int64 a3)
{
  void *v4; // rdi
  DWORD v5; // eax
  void *v6; // rcx
  CAsyncForwarder<CFilePickerInvoker> *LockSemaphore; // rcx
  HRESULT v9; // eax
  unsigned int v10; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  wil::Feature<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::ReportUsageToService((bool)this, a2, a3);
  v4 = *(void **)&this->_csDialog.cs_.LockCount;
  if ( v4 )
  {
    v5 = WaitForSingleObjectEx(*(HANDLE *)&this->_csDialog.cs_.LockCount, 0, 0);
    if ( v5 == 258 )
    {
      v6 = *(void **)&this->_csDialog.cs_.LockCount;
      LOBYTE(this->_csDialog.cs_.OwningThread) = 1;
      wil::details::SetEvent(v6);
      return 0LL;
    }
    if ( v5 || WaitForSingleObjectEx(v4, 0, 0) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        0x9C8u,
        "internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
      __debugbreak();
    }
  }
  LockSemaphore = (CAsyncForwarder<CFilePickerInvoker> *)this->_csDialog.cs_.LockSemaphore;
  if ( !LockSemaphore )
    return 0LL;
  v9 = CAsyncForwarder<CFilePickerInvoker>::Cancel(LockSemaphore);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x1EFu, "shell\\twinui\\storagelibrary\\winrtlibrary.cpp", v9);
  return v10;
}
