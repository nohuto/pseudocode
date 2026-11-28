/*
 * XREFs of ?CancelAddFolder@CStorageLibraryUI@@UEAAJXZ @ 0x1803CD000
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180092A90 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800EEDB8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ @ 0x18031ECF4 (-Cancel@-$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803CFA44 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@.c)
 */

__int64 __fastcall CStorageLibraryUI::CancelAddFolder(CStorageLibraryUI *this)
{
  void *v2; // rdi
  DWORD v3; // eax
  void *v4; // rdx
  const char *v5; // r9
  wil::details *v6; // rcx
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::Feature<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::ReportUsageToService();
  v2 = (void *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    v3 = WaitForSingleObjectEx(*((HANDLE *)this + 10), 0, 0);
    if ( v3 == 258 )
    {
      v6 = (wil::details *)*((_QWORD *)this + 10);
      *((_BYTE *)this + 88) = 1;
      wil::details::SetEvent(v6, v4);
      return 0LL;
    }
    if ( v3 || WaitForSingleObjectEx(v2, 0, 0) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(retaddr, 2559LL, (__int64)"internal\\sdk\\inc\\wil\\Resource.h", v5);
      __debugbreak();
    }
  }
  v8 = *((_QWORD *)this + 12);
  if ( !v8 )
    return 0LL;
  v9 = CAsyncForwarder<CFilePickerInvoker>::Cancel(v8);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1D9,
    (__int64)"shell\\twinui\\storagelibrary\\winrtlibrary.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
