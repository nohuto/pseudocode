/*
 * XREFs of ?get_SelectedFolders@CAddFolderSuggestionActivatedArgs@@UEAAJPEAPEAU?$IVector@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803F17A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAddFolderSuggestionActivatedArgs::get_SelectedFolders(
        CAddFolderSuggestionActivatedArgs *this,
        Windows::Foundation::Collections::IVector<Windows::Storage::IStorageFolder *> **value)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = this->m_suggestedFolders.ptr_->Resolve(
         this->m_suggestedFolders.ptr_,
         &GUID_ad736464_7886_5872_88e3_395643c94759,
         (void **)value);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x7Cu, "shell\\twinui\\storagelibrary\\winrtlibrary.cpp", v2);
  return v3;
}
