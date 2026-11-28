/*
 * XREFs of sub_1C0061730 @ 0x1C0061730
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000190C @ 0x1C000190C (sub_1C000190C.c)
 *     sub_1C0004CA4 @ 0x1C0004CA4 (sub_1C0004CA4.c)
 *     sub_1C00052CC @ 0x1C00052CC (sub_1C00052CC.c)
 */

__int64 sub_1C0061730()
{
  _QWORD *i; // rbx
  __int64 j; // rsi
  struct _IO_REMOVE_LOCK *k; // rdi
  __int64 result; // rax

  do
  {
    _InterlockedExchange(&dword_1C0034800, 0x80000000);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    for ( i = qword_1C0035900; i; i = (_QWORD *)*i )
    {
      for ( j = i[2]; j; j = sub_1C0004CA4((_QWORD *)j) )
      {
        KeWaitForSingleObject((PVOID)(j + 168), Executive, 0, 0, 0LL);
        for ( k = *(struct _IO_REMOVE_LOCK **)(j + 152);
              k;
              k = (struct _IO_REMOVE_LOCK *)k[4].Common.RemoveEvent.Header.WaitListHead.Blink )
        {
          if ( IoAcquireRemoveLockEx(k + 5, (PVOID)0x73736570, File, 1u, 0x20u) >= 0 )
          {
            sub_1C000190C((__int64)k);
            sub_1C00052CC((__int64)k);
            IoReleaseRemoveLockEx(k + 5, (PVOID)0x73736570, 0x20u);
          }
        }
        KeSetEvent((PRKEVENT)(j + 168), 0, 0);
      }
    }
    KeSetEvent(&Object, 0, 0);
    KeLeaveCriticalRegion();
    result = (unsigned int)_InterlockedCompareExchange(&dword_1C0034800, 0, 0x80000000);
  }
  while ( (_DWORD)result != 0x80000000 );
  return result;
}
