/*
 * XREFs of sub_1C001DCA0 @ 0x1C001DCA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

__int64 __fastcall sub_1C001DCA0(__int64 a1, __m128 *a2, unsigned int a3, unsigned int a4)
{
  unsigned __int64 v5; // rdi
  __int64 v7; // r14
  unsigned __int8 CurrentIrql; // r15
  char *v9; // r9
  unsigned int v10; // ebp

  v5 = a4;
  v7 = a3;
  if ( *(_DWORD *)a1 == 1131434565 && a3 + a4 <= 0x1000 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql >= 2u )
    {
      v9 = (char *)a2;
    }
    else
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v9 = &byte_1C0034860[v7];
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, _DWORD, _DWORD))(*(_QWORD *)(a1 + 16) + 32LL))(
            *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
            *(unsigned int *)(a1 + 8),
            *(unsigned int *)(a1 + 12),
            v9,
            v7,
            v5);
    if ( CurrentIrql < 2u )
    {
      sub_1C000F800((char *)a2, &byte_1C0034860[v7], v5);
      KeSetEvent(&Event, 0, 0);
      KeLeaveCriticalRegion();
    }
    return v10;
  }
  else
  {
    sub_1C000FAC0(a2, 0xFFu, a4);
    return 0LL;
  }
}
