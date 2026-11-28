/*
 * XREFs of ?GetContentRevision@CQueryKnownGameList@@UEAAJPEAK@Z @ 0x180049C90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CQueryKnownGameList::GetContentRevision(CQueryKnownGameList *this, unsigned int *contentRevision)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( contentRevision )
  {
    *contentRevision = this->_header.common.contentRevision;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x221u,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
}
