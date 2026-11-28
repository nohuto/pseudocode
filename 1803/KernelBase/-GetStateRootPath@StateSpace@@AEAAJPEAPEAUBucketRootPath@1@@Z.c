/*
 * XREFs of ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x1800291DC
 * Callers:
 *     ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180001C00 (-GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x180029694 (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 *     ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x180029A64 (-GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18007550C (-GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180028FD0 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 */

__int64 __fastcall StateSpace::GetStateRootPath(StateSpace *this, struct StateSpace::BucketRootPath **a2)
{
  struct StateSpace::BucketRootPath *v2; // rbx
  int StateRootPathInternal; // eax
  unsigned int v6; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (StateSpace *)((char *)this + 88);
  if ( *((_QWORD *)this + 11) )
  {
    *a2 = v2;
    return 0LL;
  }
  StateRootPathInternal = StateSpace::GetStateRootPathInternal(this, 1, (StateSpace *)((char *)this + 88));
  v6 = StateRootPathInternal;
  if ( StateRootPathInternal >= 0 )
  {
    *a2 = v2;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5E5,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)StateRootPathInternal);
  return v6;
}
