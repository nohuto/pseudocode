/*
 * XREFs of ?VerifyAvailable@CGameEntry@@AEAAJK@Z @ 0x180017EB0
 * Callers:
 *     ?CompleteInitialization@CGameEntry@@AEAAJXZ @ 0x180017AA0 (-CompleteInitialization@CGameEntry@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CGameEntry::VerifyAvailable(CGameEntry *this, unsigned int len)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( len <= this->_remainingEntryData )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x582u,
    "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    -2147483637);
  return 2147483659LL;
}
