/*
 * XREFs of ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x180029694
 * Callers:
 *     _lambda_993682d61fafb4f0f1e0ee1b391e6d02_::operator() @ 0x1800019A4 (_lambda_993682d61fafb4f0f1e0ee1b391e6d02_--operator().c)
 *     ?GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180001AEC (-GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x180029BEC (-GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?GetSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800C6E64 (-GetSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x1800291DC (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x180029714 (-GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z.c)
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
  __int64 result; // rax
  __int64 v11; // rdx
  struct StateSpace::BucketRootPath *v12; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v12 = 0LL;
  StateRootPath = StateSpace::GetStateRootPath(this, &v12);
  if ( StateRootPath < 0 )
  {
    v11 = 948LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StateRootPath);
    return (unsigned int)StateRootPath;
  }
  StateRootPath = StateSpace::GetSubfolderPath(v8, v12, a2, a3, a4, a5);
  result = 2147942522LL;
  if ( StateRootPath == -2147024774 )
    return result;
  if ( StateRootPath < 0 )
  {
    v11 = 960LL;
    goto LABEL_8;
  }
  return 0LL;
}
