/*
 * XREFs of ?Complete@CAddFolderSuggestionActivatedArgs@@UEAAJW4AddFolderSuggestionCompleteType@AddFolderSuggestion@Internal@Windows@@@Z @ 0x1803BA2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18009C670 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180110D78 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall CAddFolderSuggestionActivatedArgs::Complete(__int64 a1, int a2)
{
  void *v2; // rdi
  DWORD v4; // eax
  void *v5; // rdx
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(void **)(a1 + 248);
  *(_DWORD *)(a1 + 256) = a2;
  v4 = WaitForSingleObjectEx(v2, 0, 0);
  if ( v4 == 258 )
  {
    wil::details::SetEvent(*(wil::details **)(a1 + 248), v5);
  }
  else if ( v4 || WaitForSingleObjectEx(v2, 0, 0) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xA01,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v6);
    __debugbreak();
  }
  return 0LL;
}
