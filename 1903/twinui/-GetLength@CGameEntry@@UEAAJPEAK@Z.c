/*
 * XREFs of ?GetLength@CGameEntry@@UEAAJPEAK@Z @ 0x18002C930
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CGameEntry::GetLength(CGameEntry *this, unsigned int *entryLen)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( entryLen )
  {
    *entryLen = this->_entryLen;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x50Eu,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
}
