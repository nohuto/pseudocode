/*
 * XREFs of PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower @ 0x1C0061500
 * Callers:
 *     <none>
 * Callees:
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C00621BC (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x1C00623F0 (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 */

__int64 __fastcall PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower(
        ULONG_PTR BugCheckParameter1,
        ULONG_PTR BugCheckParameter3,
        __int64 a3)
{
  ULONG_PTR v4; // rbp
  void *v6; // rbx
  __int64 v7; // rcx
  unsigned int v8; // esi
  __int64 v9; // r9
  __int64 *i; // rdx
  __int64 v11; // rax
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // eax

  v4 = (unsigned int)BugCheckParameter3;
  if ( (*(_DWORD *)(BugCheckParameter1 + 32) & 0xE0) != 0 || *(_DWORD *)(BugCheckParameter1 + 1080) != 1 )
    return 3221225488LL;
  if ( (unsigned int)BugCheckParameter3 >= 0x80000000 || !a3 )
    return 3221225485LL;
  v6 = *(void **)(*(_QWORD *)(BugCheckParameter1 + 128) + 944LL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(v6, Executive, 0, 0, 0LL);
  v7 = *(_QWORD *)(BugCheckParameter1 + 128);
  v8 = v4;
  v9 = *(_QWORD *)(v7 + 944);
  for ( i = *(__int64 **)(v9 + 40); i != (__int64 *)(v9 + 40); i = (__int64 *)*i )
  {
    v11 = i[2];
    if ( v11 != BugCheckParameter1 && (*(_DWORD *)(v11 + 32) & 0xE0) == 0 )
      v8 += *((_DWORD *)i + 7);
  }
  v12 = 0;
  if ( *(_DWORD *)(v9 + 28) != v8 )
  {
    v12 = PciEvaluateDsmMethodForRequestD3ColdAuxPower(*(_QWORD *)(v7 + 264), v8, a3);
    if ( v12 >= 0 )
    {
      v14 = *(_QWORD *)(BugCheckParameter1 + 128);
      *(_DWORD *)(BugCheckParameter1 + 1540) = v4;
      *(_DWORD *)(*(_QWORD *)(v14 + 944) + 28LL) = v8;
      v15 = *(_QWORD *)(BugCheckParameter1 + 128);
      if ( *(_DWORD *)(*(_QWORD *)(v15 + 944) + 24LL) )
      {
        LOBYTE(v13) = 1;
        v16 = PciEvaluateDsmMethodForRequestCorePowerRail(*(_QWORD *)(v15 + 264), v13, 0LL);
        v12 = v16;
        if ( v16 < 0 )
          KeBugCheckEx(0x4Cu, BugCheckParameter1, v16, v4, 0LL);
      }
    }
  }
  KeSetEvent(*(PRKEVENT *)(*(_QWORD *)(BugCheckParameter1 + 128) + 944LL), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v12;
}
