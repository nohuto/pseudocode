/*
 * XREFs of ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x180009450
 * Callers:
 *     ?GetSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800076D8 (-GetSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180007D88 (-GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180008BF8 (-GetAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x1800093F4 (-GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180025420 (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x18008F980 (-GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z.c)
 */

__int64 __fastcall StateSpace::GetStateRootSubfolderPath(
        StateSpace *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int *a5)
{
  StateSpace *v8; // rcx
  int StateRootPath; // ebx
  __int64 v10; // rdx
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-28h]
  struct StateSpace::BucketRootPath *v13; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v13 = 0LL;
  StateRootPath = StateSpace::GetStateRootPath(this, &v13);
  if ( StateRootPath < 0 )
  {
    v10 = 948LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StateRootPath,
      v12);
    return (unsigned int)StateRootPath;
  }
  StateRootPath = StateSpace::GetSubfolderPath(v8, v13, a2, a3, a4, a5);
  result = 2147942522LL;
  if ( StateRootPath != -2147024774 )
  {
    if ( StateRootPath < 0 )
    {
      v10 = 960LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  return result;
}
