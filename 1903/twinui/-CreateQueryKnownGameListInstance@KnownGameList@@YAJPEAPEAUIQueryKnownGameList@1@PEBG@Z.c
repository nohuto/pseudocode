/*
 * XREFs of ?CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z @ 0x18008175C
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x180057A24 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x18008072C (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKnownGameList@@AEAPEBG@Z @ 0x1800847F8 (--$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKno.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KnownGameList::CreateQueryKnownGameListInstance(
        CQueryKnownGameList **ppIQueryKnownGameList,
        const wchar_t *pwszCookedFilename)
{
  CQueryKnownGameList *ptr; // rbx
  HRESULT v4; // edi
  unsigned int v6; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<CQueryKnownGameList> spQueryKGL; // [rsp+40h] [rbp+8h] BYREF
  const wchar_t *v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = pwszCookedFilename;
  ptr = 0LL;
  spQueryKGL.ptr_ = 0LL;
  if ( !ppIQueryKnownGameList )
  {
    v6 = 196;
LABEL_12:
    v4 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    goto LABEL_5;
  }
  if ( !pwszCookedFilename )
  {
    v6 = 197;
    goto LABEL_12;
  }
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CQueryKnownGameList,CQueryKnownGameList,unsigned short const * &>(
         &spQueryKGL.ptr_,
         &v9);
  if ( (unsigned int)(v4 + 2147024894) <= 1 )
  {
LABEL_4:
    ptr = spQueryKGL.ptr_;
    goto LABEL_5;
  }
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xC9u,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v4);
    goto LABEL_4;
  }
  ptr = 0LL;
  *ppIQueryKnownGameList = spQueryKGL.ptr_;
  v4 = 0;
LABEL_5:
  if ( ptr )
    ptr->Release(ptr);
  return (unsigned int)v4;
}
