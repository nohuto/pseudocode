/*
 * XREFs of sub_1C001DDC0 @ 0x1C001DDC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 */

__int64 __fastcall sub_1C001DDC0(__int64 a1, char *a2, unsigned int a3, unsigned int a4)
{
  __int64 v7; // rsi
  unsigned __int8 CurrentIrql; // r14
  char *v9; // r15
  unsigned int v10; // ebx

  v7 = a3;
  if ( *(_DWORD *)a1 != 1131434565 || a3 + a4 > 0x1000 )
    return 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql >= 2u )
  {
    v9 = a2;
  }
  else
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v9 = &byte_1C0034860[v7];
    sub_1C000F800(&byte_1C0034860[v7], a2, a4);
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, _DWORD, unsigned int))(*(_QWORD *)(a1 + 16) + 40LL))(
          *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
          *(unsigned int *)(a1 + 8),
          *(unsigned int *)(a1 + 12),
          v9,
          v7,
          a4);
  if ( CurrentIrql < 2u )
  {
    KeSetEvent(&Event, 0, 0);
    KeLeaveCriticalRegion();
  }
  return v10;
}
