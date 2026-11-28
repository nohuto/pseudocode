/*
 * XREFs of ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x18000C5B4
 * Callers:
 *     _lambda_f947657dc610234bf10fda1c76359a04_::operator() @ 0x18000C23C (_lambda_f947657dc610234bf10fda1c76359a04_--operator().c)
 *     _lambda_d0443eb6809fb450b584064551bce30f_::operator() @ 0x18000C35C (_lambda_d0443eb6809fb450b584064551bce30f_--operator().c)
 *     ?GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x18000C564 (-GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800861D0 (-GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 * Callees:
 *     ?GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x18000C63C (-GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z.c)
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18003BBD8 (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004246C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateSpace::GetStateRootSubfolderPath(
        StateSpace *this,
        const char *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int *a5)
{
  StateSpace *v8; // rcx
  int StateRootPath; // ebx
  __int64 result; // rax
  const char *v11; // rax
  __int64 v12; // rdx
  unsigned int v13; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct StateSpace::BucketRootPath *v15; // [rsp+68h] [rbp+20h] BYREF

  v15 = 0LL;
  StateRootPath = StateSpace::GetStateRootPath(this, &v15);
  if ( StateRootPath < 0 )
  {
    v11 = "GetStateRootPath %ws size %u";
    v12 = 949LL;
LABEL_8:
    v13 = a3;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v12,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StateRootPath,
      (int)v11,
      a2,
      v13);
    return (unsigned int)StateRootPath;
  }
  StateRootPath = StateSpace::GetSubfolderPath(v8, v15, (const unsigned __int16 *)a2, a3, a4, a5);
  result = 2147942522LL;
  if ( StateRootPath == -2147024774 )
    return result;
  if ( StateRootPath < 0 )
  {
    v11 = "GetSubfolderPath %ws size %u";
    v12 = 961LL;
    goto LABEL_8;
  }
  return 0LL;
}
