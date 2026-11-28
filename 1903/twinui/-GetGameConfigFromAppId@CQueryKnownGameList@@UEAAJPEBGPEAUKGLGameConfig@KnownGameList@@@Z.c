/*
 * XREFs of ?GetGameConfigFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAUKGLGameConfig@KnownGameList@@@Z @ 0x18018C7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?InitGameConfigFromEntry@@YAJPEAUIGameEntry@KnownGameList@@PEAUKGLGameConfig@2@@Z @ 0x18018DAD4 (-InitGameConfigFromEntry@@YAJPEAUIGameEntry@KnownGameList@@PEAUKGLGameConfig@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CQueryKnownGameList::GetGameConfigFromAppId(
        CQueryKnownGameList *this,
        const wchar_t *pwszAppId,
        KnownGameList::KGLGameConfig *gameConfig)
{
  int v4; // ebx
  HRESULT v5; // r9d
  unsigned int v6; // edx
  int inited; // eax
  KnownGameList::IGameEntry *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> spIGameEntry; // [rsp+50h] [rbp+18h] BYREF

  spIGameEntry.ptr_ = 0LL;
  if ( !gameConfig )
  {
    v4 = -2147467261;
    v5 = -2147467261;
    v6 = 359;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v5);
    goto LABEL_8;
  }
  v4 = this->GetGameEntryFromAppId(this, pwszAppId, (KnownGameList::IGameEntry **)&spIGameEntry);
  if ( v4 < 0 )
    goto LABEL_8;
  inited = InitGameConfigFromEntry(spIGameEntry.ptr_, gameConfig);
  v4 = inited;
  if ( inited < 0 )
  {
    v5 = inited;
    v6 = 365;
    goto LABEL_6;
  }
  v4 = 0;
LABEL_8:
  ptr = spIGameEntry.ptr_;
  if ( spIGameEntry.ptr_ )
  {
    spIGameEntry.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return (unsigned int)v4;
}
