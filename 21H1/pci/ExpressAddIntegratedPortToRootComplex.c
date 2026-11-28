/*
 * XREFs of ExpressAddIntegratedPortToRootComplex @ 0x1C005207C
 * Callers:
 *     ExpressProcessNewPort @ 0x1C005165C (ExpressProcessNewPort.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressAddIntegratedPortToRootComplex(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx

  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 32), Executive, 0, 0, 0LL);
  if ( *(_DWORD *)a2 == 9 )
  {
    v4 = (unsigned int)(*(_DWORD *)a2 - 9 + 8);
  }
  else
  {
    if ( *(_DWORD *)a2 != 10 )
      goto LABEL_4;
    v4 = 16LL;
  }
  *(_QWORD *)(a2 + 64) = *(_QWORD *)(v4 + a1);
  *(_QWORD *)(v4 + a1) = a2;
LABEL_4:
  KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
  KeLeaveCriticalRegion();
}
