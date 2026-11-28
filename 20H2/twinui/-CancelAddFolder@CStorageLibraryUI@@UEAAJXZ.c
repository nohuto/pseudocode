/*
 * XREFs of ?CancelAddFolder@CStorageLibraryUI@@UEAAJXZ @ 0x1803B9CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18009C670 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180110D78 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ @ 0x18030F234 (-Cancel@-$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803BCDC8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@detai.c)
 */

__int64 __fastcall CStorageLibraryUI::CancelAddFolder(CStorageLibraryUI *this, __int64 a2)
{
  void *v3; // rdi
  DWORD v4; // eax
  void *v5; // rdx
  const char *v6; // r9
  wil::details *v7; // rcx
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::GetImpl'::`2'::impl,
    a2);
  v3 = (void *)*((_QWORD *)this + 10);
  if ( v3 )
  {
    v4 = WaitForSingleObjectEx(*((HANDLE *)this + 10), 0, 0);
    if ( v4 == 258 )
    {
      v7 = (wil::details *)*((_QWORD *)this + 10);
      *((_BYTE *)this + 88) = 1;
      wil::details::SetEvent(v7, v5);
      return 0LL;
    }
    if ( v4 || WaitForSingleObjectEx(v3, 0, 0) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xA01,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v6);
      __debugbreak();
    }
  }
  v9 = *((_QWORD *)this + 12);
  if ( !v9 )
    return 0LL;
  v10 = CAsyncForwarder<CFilePickerInvoker>::Cancel(v9);
  v11 = v10;
  if ( v10 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1EF,
    (__int64)"shell\\twinui\\storagelibrary\\winrtlibrary.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
