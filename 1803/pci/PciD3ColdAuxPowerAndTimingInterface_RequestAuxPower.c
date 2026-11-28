/*
 * XREFs of PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower @ 0x1C0055EE0
 * Callers:
 *     <none>
 * Callees:
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C0056ACC (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x1C0056CA4 (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 */

__int64 __fastcall PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower(
        ULONG_PTR BugCheckParameter1,
        ULONG_PTR BugCheckParameter3,
        __int64 a3)
{
  ULONG_PTR v4; // rbp
  void *v7; // rbx
  __int64 v8; // rcx
  unsigned int v9; // esi
  __int64 v10; // r9
  __int64 *i; // rdx
  __int64 v12; // rax
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // eax

  v4 = (unsigned int)BugCheckParameter3;
  if ( (*(_DWORD *)(BugCheckParameter1 + 28) & 0xE0) != 0 || *(_DWORD *)(BugCheckParameter1 + 1032) != 1 )
    return 3221225488LL;
  if ( (unsigned int)BugCheckParameter3 >= 0x80000000 || !a3 )
    return 3221225485LL;
  v7 = *(void **)(*(_QWORD *)(BugCheckParameter1 + 80) + 872LL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(v7, Executive, 0, 0, 0LL);
  v8 = *(_QWORD *)(BugCheckParameter1 + 80);
  v9 = v4;
  v10 = *(_QWORD *)(v8 + 872);
  for ( i = *(__int64 **)(v10 + 40); i != (__int64 *)(v10 + 40); i = (__int64 *)*i )
  {
    v12 = i[2];
    if ( v12 != BugCheckParameter1 && (*(_DWORD *)(v12 + 28) & 0xE0) == 0 )
      v9 += *((_DWORD *)i + 7);
  }
  v13 = 0;
  if ( *(_DWORD *)(v10 + 28) != v9 )
  {
    v13 = PciEvaluateDsmMethodForRequestD3ColdAuxPower(*(_QWORD *)(v8 + 216), v9, a3);
    if ( v13 >= 0 )
    {
      v15 = *(_QWORD *)(BugCheckParameter1 + 80);
      *(_DWORD *)(BugCheckParameter1 + 1476) = v4;
      *(_DWORD *)(*(_QWORD *)(v15 + 872) + 28LL) = v9;
      v16 = *(_QWORD *)(BugCheckParameter1 + 80);
      if ( *(_DWORD *)(*(_QWORD *)(v16 + 872) + 24LL) )
      {
        LOBYTE(v14) = 1;
        v17 = PciEvaluateDsmMethodForRequestCorePowerRail(*(_QWORD *)(v16 + 216), v14, 0LL);
        v13 = v17;
        if ( v17 < 0 )
          KeBugCheckEx(0x4Cu, BugCheckParameter1, v17, v4, 0LL);
      }
    }
  }
  KeSetEvent(*(PRKEVENT *)(*(_QWORD *)(BugCheckParameter1 + 80) + 872LL), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v13;
}
