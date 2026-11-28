/*
 * XREFs of ?GetData@CGameEntry@@UEAAJPEAPEBE@Z @ 0x18018C740
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CGameEntry::GetData(CGameEntry *this, const unsigned __int8 **ppEntryData)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( ppEntryData )
  {
    *ppEntryData = this->_pEntryBase;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x505u,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
}
