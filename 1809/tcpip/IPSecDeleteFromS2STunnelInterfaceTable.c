/*
 * XREFs of IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C0246528
 * Callers:
 *     IPsecSetS2STunnelInterfaceHndlr @ 0x1C024E30C (IPsecSetS2STunnelInterfaceHndlr.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0041D30 (WfpNamedPoolFree.c)
 *     WfpRestructureHashtable @ 0x1C00A9764 (WfpRestructureHashtable.c)
 *     WfpUpdateHash @ 0x1C00B9D68 (WfpUpdateHash.c)
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     WfpFinalHash @ 0x1C0175180 (WfpFinalHash.c)
 *     WfpHashtableFind @ 0x1C0175228 (WfpHashtableFind.c)
 *     WfpHashtableGetNext @ 0x1C0175254 (WfpHashtableGetNext.c)
 *     WfpHashtableRemove @ 0x1C0175300 (WfpHashtableRemove.c)
 *     WfpInitializeHashContext @ 0x1C0175320 (WfpInitializeHashContext.c)
 */

__int64 __fastcall IPSecDeleteFromS2STunnelInterfaceTable(int a1)
{
  int v2; // edi
  ULONG_PTR v3; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Next; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rbx
  __int64 result; // rax
  bool v7; // zf
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+70h] [rbp+28h] BYREF
  struct _LOCK_STATE_EX v10; // [rsp+78h] [rbp+30h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // [rsp+80h] [rbp+38h] BYREF
  __int64 v12; // [rsp+88h] [rbp+40h] BYREF

  v9 = a1;
  v11 = 0LL;
  v2 = 0;
  WfpInitializeHashContext(&v12);
  WfpUpdateHash((unsigned __int8 *)&v9, 4u, &v12);
  WfpAcquireFastWriteLock(gIPsecS2STunnelInterfaceTableLock, &v10);
  v3 = WfpFinalHash((__int64)&v12);
  Next = WfpHashtableFind(&gIPsecS2STunnelInterfaceTable, v3, &v8);
  v5 = 0LL;
  while ( Next )
  {
    v5 = Next;
    v11 = Next;
    if ( LODWORD(Next[1].Linkage.Flink) == a1 )
    {
      v2 = 1;
      WfpHashtableRemove(&gIPsecS2STunnelInterfaceTable, Next);
      WfpRestructureHashtable(&gIPsecS2STunnelInterfaceTable);
      break;
    }
    Next = WfpHashtableGetNext(&gIPsecS2STunnelInterfaceTable, &v8);
  }
  WfpReleaseFastWriteLock(gIPsecS2STunnelInterfaceTableLock, &v10);
  result = EvaluateCurrentState((unsigned int **)&g_Feature_1379895609_62837002_FeatureDescriptorDetails);
  if ( (_DWORD)result )
    v7 = v2 == 0;
  else
    v7 = v5 == 0LL;
  if ( !v7 )
    return WfpNamedPoolFree(0x69747349u, (PVOID *)&v11);
  return result;
}
