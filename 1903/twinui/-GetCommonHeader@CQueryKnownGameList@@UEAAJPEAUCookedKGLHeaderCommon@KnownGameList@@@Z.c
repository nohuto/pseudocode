/*
 * XREFs of ?GetCommonHeader@CQueryKnownGameList@@UEAAJPEAUCookedKGLHeaderCommon@KnownGameList@@@Z @ 0x18018C6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CQueryKnownGameList::GetCommonHeader(
        CQueryKnownGameList *this,
        KnownGameList::CookedKGLHeaderCommon *header)
{
  __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( header )
  {
    result = 0LL;
    *header = this->_header.common;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x218u,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
  return result;
}
