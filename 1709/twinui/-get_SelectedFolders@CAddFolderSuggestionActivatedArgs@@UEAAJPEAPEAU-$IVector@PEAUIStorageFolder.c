/*
 * XREFs of ?get_SelectedFolders@CAddFolderSuggestionActivatedArgs@@UEAAJPEAPEAU?$IVector@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180419780
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x7Bu, "shell\\twinui\\storagelibrary\\winrtlibrary.cpp", v2);
  return v3;
}
