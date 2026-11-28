/*
 * XREFs of PciD3ColdAuxPowerAndTimingInterface_RequestCorePowerRail @ 0x1C0067DC0
 * Callers:
 *     <none>
 * Callees:
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C00688FC (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 */

void __fastcall PciD3ColdAuxPowerAndTimingInterface_RequestCorePowerRail(
        ULONG_PTR BugCheckParameter1,
        unsigned __int8 a2)
{
  ULONG_PTR v3; // rsi
  void *v4; // rbx
  __int64 v5; // rdx
  char v6; // al
  ULONG_PTR BugCheckParameter4; // rbx
  int v8; // ecx
  bool v9; // zf
  char v10; // dl
  int v11; // eax
  int v12; // eax

  v3 = a2;
  v4 = *(void **)(*(_QWORD *)(BugCheckParameter1 + 144) + 960LL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(v4, Executive, 0, 0, 0LL);
  v5 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter1 + 144) + 960LL);
  v6 = *(_BYTE *)(BugCheckParameter1 + 1561);
  BugCheckParameter4 = *(unsigned int *)(v5 + 28);
  if ( (_BYTE)v3 )
  {
    if ( v6 )
      goto LABEL_11;
    v8 = *(_DWORD *)(v5 + 24);
    v9 = v8 == 0;
    *(_DWORD *)(v5 + 24) = v8 + 1;
    v10 = 1;
  }
  else
  {
    if ( !v6 )
      goto LABEL_11;
    v11 = *(_DWORD *)(v5 + 24);
    if ( !v11 )
    {
      v12 = -1073741675;
      goto LABEL_10;
    }
    *(_DWORD *)(v5 + 24) = v11 - 1;
    v10 = 0;
    v9 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter1 + 144) + 960LL) + 24LL) == 0;
  }
  *(_BYTE *)(BugCheckParameter1 + 1561) = v10;
  if ( v9 )
  {
    LOBYTE(v5) = v3;
    v12 = PciEvaluateDsmMethodForRequestCorePowerRail(
            *(_QWORD *)(*(_QWORD *)(BugCheckParameter1 + 144) + 264LL),
            v5,
            (unsigned int)BugCheckParameter4);
    if ( v12 < 0 )
LABEL_10:
      KeBugCheckEx(0x4Cu, BugCheckParameter1, v12, v3, BugCheckParameter4);
  }
LABEL_11:
  KeSetEvent(*(PRKEVENT *)(*(_QWORD *)(BugCheckParameter1 + 144) + 960LL), 0, 0);
  KeLeaveCriticalRegion();
}
