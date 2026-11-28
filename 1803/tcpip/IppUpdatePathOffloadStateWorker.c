/*
 * XREFs of IppUpdatePathOffloadStateWorker @ 0x1C015FDF0
 * Callers:
 *     <none>
 * Callees:
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 *     IppUpdatePathOffloadState @ 0x1C015FCDC (IppUpdatePathOffloadState.c)
 */

void __fastcall IppUpdatePathOffloadStateWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  __int64 v2; // rbx
  bool v4; // zf

  v2 = (__int64)Context[1];
  IppUpdatePathOffloadState(v2);
  v4 = *(_DWORD *)(v2 + 136) == 0;
  *(_DWORD *)(v2 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v4 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 136), 0xFFFFFFFF) == 1 )
  {
    IppCleanupPathForReuse(v2);
    FsbFree(v2);
  }
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(Context, 0);
}
