/*
 * XREFs of FlEtInitializeCallouts @ 0x1C0198860
 * Callers:
 *     Fl6tStart @ 0x1C0197EC0 (Fl6tStart.c)
 * Callees:
 *     FlEtRegisterCallouts @ 0x1C01988CC (FlEtRegisterCallouts.c)
 */

__int64 FlEtInitializeCallouts()
{
  KSPIN_LOCK *PoolWithTagPriority; // rax
  KSPIN_LOCK *v1; // rbx
  _QWORD *v3; // rax
  __int64 v4; // rcx

  PoolWithTagPriority = (KSPIN_LOCK *)ExAllocatePoolWithTagPriority(
                                        (POOL_TYPE)512,
                                        0x840uLL,
                                        0x676E6C46u,
                                        LowPoolPriority);
  TeredoFilterSet = PoolWithTagPriority;
  v1 = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 8LL;
  KeInitializeSpinLock(PoolWithTagPriority);
  *((_DWORD *)v1 + 2) = 0;
  v3 = v1 + 2;
  v4 = 131LL;
  do
  {
    v3[1] = v3;
    *v3 = v3;
    v3 += 2;
    --v4;
  }
  while ( v4 );
  return FlEtRegisterCallouts();
}
