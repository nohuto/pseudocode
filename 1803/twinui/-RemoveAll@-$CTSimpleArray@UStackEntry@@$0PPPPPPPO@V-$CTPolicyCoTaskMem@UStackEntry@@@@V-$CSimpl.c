/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAXXZ @ 0x180330904
 * Callers:
 *     ??1BackTracker@@UEAA@XZ @ 0x18032F1DC (--1BackTracker@@UEAA@XZ.c)
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x180330968 (-Reset@BackTracker@@AEAAXW4State@1@@Z.c)
 * Callees:
 *     ??_GStackEntry@@QEAAPEAXI@Z @ 0x18032F3D0 (--_GStackEntry@@QEAAPEAXI@Z.c)
 */

void __fastcall CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v4 = 0LL;
      do
      {
        StackEntry::`scalar deleting destructor'((StackEntry *)(v4 + *(_QWORD *)a1));
        ++v3;
        v4 += 24LL;
      }
      while ( v3 < *(_QWORD *)(a1 + 8) );
      v2 = *(void **)a1;
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
