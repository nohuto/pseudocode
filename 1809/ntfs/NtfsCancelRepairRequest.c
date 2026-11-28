/*
 * XREFs of NtfsCancelRepairRequest @ 0x1C004BE60
 * Callers:
 *     <none>
 * Callees:
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 */

void __fastcall NtfsCancelRepairRequest(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  KIRQL v5; // bl
  unsigned int v6; // edx

  v2 = *(_QWORD *)(a2 + 56);
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_2326428987_63173820_FeatureDescriptorDetails) )
    *(_QWORD *)(a2 + 56) = 0LL;
  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 5832));
  v6 = *(_DWORD *)(v2 + 16) & 0xFFFFFFFE;
  *(_DWORD *)(v2 + 20) = 1;
  *(_DWORD *)(v2 + 16) = v6 | 0x12;
  _InterlockedIncrement((_DWORD *)&xmmword_1C008F940 + 2);
  *(_QWORD *)(v2 + 48) = 0LL;
  KeSetEvent((PRKEVENT)(v2 + 24), 0, 0);
  KeSetEvent((PRKEVENT)(a1 + 5864), 0, 0);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 5832), v5);
}
