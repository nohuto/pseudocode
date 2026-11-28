/*
 * XREFs of FlpEdgeTraversalCalloutNotify @ 0x1C00AFBC0
 * Callers:
 *     <none>
 * Callees:
 *     FlpEtFindFilterRecordUnderLock @ 0x1C0099B40 (FlpEtFindFilterRecordUnderLock.c)
 *     FlpEtCreateFilterRecordUnderLock @ 0x1C00AFCF0 (FlpEtCreateFilterRecordUnderLock.c)
 *     FlpEtDeleteEtFilter @ 0x1C00AFDC8 (FlpEtDeleteEtFilter.c)
 */

__int64 __fastcall FlpEdgeTraversalCalloutNotify(int a1, __int64 a2, unsigned __int64 *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx
  KIRQL v7; // di
  KSPIN_LOCK *FilterRecordUnderLock; // rax
  PKSPIN_LOCK v9; // rcx
  KIRQL v10; // dl
  __int64 v12; // rcx
  KSPIN_LOCK *v13; // rax
  KSPIN_LOCK *v14; // rsi
  KSPIN_LOCK v15; // rax
  KSPIN_LOCK *v16; // rdx

  v5 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc(TeredoFilterSet);
  if ( !a1 )
  {
    if ( !FlpEtFindFilterRecordUnderLock(v6, *a3) && !FlpEtCreateFilterRecordUnderLock(v12, *a3) )
      v5 = 8;
LABEL_9:
    v9 = TeredoFilterSet;
LABEL_10:
    v10 = v7;
    goto LABEL_11;
  }
  if ( a1 == 2 )
  {
    FilterRecordUnderLock = FlpEtFindFilterRecordUnderLock(v6, *a3);
    v9 = TeredoFilterSet;
    v10 = v7;
    if ( FilterRecordUnderLock )
    {
      KeReleaseSpinLock(TeredoFilterSet, v7);
      FwpsForceReclassifyLayer0(38LL);
      FwpsForceReclassifyLayer0(42LL);
      return v5;
    }
LABEL_11:
    KeReleaseSpinLock(v9, v10);
    return v5;
  }
  if ( a1 != 1 )
    goto LABEL_9;
  v13 = FlpEtFindFilterRecordUnderLock(v6, *a3);
  v9 = TeredoFilterSet;
  v14 = v13;
  if ( !v13 )
    goto LABEL_10;
  v15 = *v13;
  if ( *(KSPIN_LOCK **)(v15 + 8) != v14 || (v16 = (KSPIN_LOCK *)v14[1], (KSPIN_LOCK *)*v16 != v14) )
    __fastfail(3u);
  *v16 = v15;
  *(_QWORD *)(v15 + 8) = v16;
  --*((_DWORD *)v9 + 2);
  KeReleaseSpinLock(v9, v7);
  FlpEtDeleteEtFilter(v14);
  return v5;
}
