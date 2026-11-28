/*
 * XREFs of ExpressRootPortWriteConfigSpace @ 0x1C00191C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C000C100 (memmove.c)
 */

__int64 __fastcall ExpressRootPortWriteConfigSpace(__int64 a1, char *a2, unsigned int a3, unsigned int a4)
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
    KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
    v9 = (char *)&PciConfigDoubleBuffer + v7;
    memmove((char *)&PciConfigDoubleBuffer + v7, a2, a4);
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
    KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
    KeLeaveCriticalRegion();
  }
  return v10;
}
