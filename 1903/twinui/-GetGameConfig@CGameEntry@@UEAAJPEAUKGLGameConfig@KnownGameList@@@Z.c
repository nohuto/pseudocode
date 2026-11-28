/*
 * XREFs of ?GetGameConfig@CGameEntry@@UEAAJPEAUKGLGameConfig@KnownGameList@@@Z @ 0x18018C780
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitGameConfigFromEntry@@YAJPEAUIGameEntry@KnownGameList@@PEAUKGLGameConfig@2@@Z @ 0x18018DAD4 (-InitGameConfigFromEntry@@YAJPEAUIGameEntry@KnownGameList@@PEAUKGLGameConfig@2@@Z.c)
 */

__int64 __fastcall CGameEntry::GetGameConfig(CGameEntry *this, KnownGameList::KGLGameConfig *gameConfig)
{
  HRESULT inited; // ebx
  unsigned int v3; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !gameConfig )
  {
    inited = -2147467261;
    v3 = 1214;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      inited);
    return (unsigned int)inited;
  }
  inited = InitGameConfigFromEntry(this, gameConfig);
  if ( inited < 0 )
  {
    v3 = 1216;
    goto LABEL_3;
  }
  return 0LL;
}
