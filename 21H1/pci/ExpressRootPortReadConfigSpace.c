/*
 * XREFs of ExpressRootPortReadConfigSpace @ 0x1C001DAA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00116C0 (memmove.c)
 *     memset @ 0x1C0011980 (memset.c)
 */

__int64 __fastcall ExpressRootPortReadConfigSpace(__int64 a1, char *a2, unsigned int a3, unsigned int a4)
{
  size_t v5; // rdi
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
      v9 = a2;
    }
    else
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
      v9 = (char *)&PciConfigDoubleBuffer + v7;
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
      memmove(a2, (char *)&PciConfigDoubleBuffer + v7, v5);
      KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
      KeLeaveCriticalRegion();
    }
    return v10;
  }
  else
  {
    memset(a2, 255, a4);
    return 0LL;
  }
}
