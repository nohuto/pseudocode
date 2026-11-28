/*
 * XREFs of ?GetTOCByIndex@CQueryKnownGameList@@UEAAJKPEAUCookedKGLTableOfContents@KnownGameList@@@Z @ 0x1800368D0
 * Callers:
 *     ?ValidateKGL@CQueryKnownGameList@@AEAAJK@Z @ 0x180036104 (-ValidateKGL@CQueryKnownGameList@@AEAAJK@Z.c)
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180036390 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?GetRawEntriesByTOCIdx@CQueryKnownGameList@@UEAAJKPEAEPEAK@Z @ 0x180036790 (-GetRawEntriesByTOCIdx@CQueryKnownGameList@@UEAAJKPEAEPEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CQueryKnownGameList::GetTOCByIndex(
        CQueryKnownGameList *this,
        unsigned int a2,
        struct KnownGameList::CookedKGLTableOfContents *a3)
{
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 )
  {
    if ( a2 >= *((_DWORD *)this + 200) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        549LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      return 2147483659LL;
    }
    else
    {
      result = 0LL;
      *(_OWORD *)a3 = *(_OWORD *)(a2 * *((_DWORD *)this + 13) + *((_QWORD *)this + 93));
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      548LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  return result;
}
