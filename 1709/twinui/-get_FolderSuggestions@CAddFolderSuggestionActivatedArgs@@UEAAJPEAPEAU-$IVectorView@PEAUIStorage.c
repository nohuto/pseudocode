/*
 * XREFs of ?get_FolderSuggestions@CAddFolderSuggestionActivatedArgs@@UEAAJPEAPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180419730
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAddFolderSuggestionActivatedArgs::get_FolderSuggestions(
        CAddFolderSuggestionActivatedArgs *this,
        Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageFolder *> **value)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, GUID *, Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageFolder *> **))(**(_QWORD **)&this->gapF8 + 24LL))(
         *(_QWORD *)&this->gapF8,
         &GUID_6a8c9209_6392_5b08_aee9_f2add7decc49,
         value);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x74u, "shell\\twinui\\storagelibrary\\winrtlibrary.cpp", v2);
  return v3;
}
