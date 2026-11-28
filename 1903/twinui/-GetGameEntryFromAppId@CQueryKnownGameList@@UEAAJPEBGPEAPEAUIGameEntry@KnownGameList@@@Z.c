/*
 * XREFs of ?GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180081720
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180081D10 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 */

__int64 __fastcall CQueryKnownGameList::GetGameEntryFromAppId(
        CQueryKnownGameList *this,
        const wchar_t *pwszAppId,
        KnownGameList::IGameEntry **ppIGameEntry)
{
  HRESULT GameEntryByIdentifier; // ebx
  __int64 result; // rax
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !ppIGameEntry )
  {
    GameEntryByIdentifier = -2147467261;
    v5 = 328;
    goto LABEL_6;
  }
  *ppIGameEntry = 0LL;
  GameEntryByIdentifier = CQueryKnownGameList::GetGameEntryByIdentifier(this, pwszAppId, 0, ppIGameEntry);
  result = 2147943568LL;
  if ( GameEntryByIdentifier != -2147023728 )
  {
    if ( GameEntryByIdentifier >= 0 )
      return 0LL;
    v5 = 335;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      GameEntryByIdentifier);
    return (unsigned int)GameEntryByIdentifier;
  }
  return result;
}
