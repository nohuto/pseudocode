/*
 * XREFs of PciD3ColdAuxPowerAndTimingInterface_RequestPerstDelay @ 0x1C00617F0
 * Callers:
 *     <none>
 * Callees:
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x1C00625E4 (PciEvaluateDsmMethodForRequestPerstDelay.c)
 */

__int64 __fastcall PciD3ColdAuxPowerAndTimingInterface_RequestPerstDelay(__int64 a1, unsigned int a2)
{
  void *v5; // rbx
  __int64 v6; // r9
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int64 *i; // rcx
  __int64 v10; // rax
  int v11; // ebp
  __int64 v12; // rcx

  if ( (*(_DWORD *)(a1 + 32) & 0xE0) != 0 || *(_DWORD *)(a1 + 1080) != 1 )
    return 3221225488LL;
  if ( a2 > 0x2710 )
    return 3221225485LL;
  v5 = *(void **)(*(_QWORD *)(a1 + 128) + 944LL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(v5, Executive, 0, 0, 0LL);
  v6 = *(_QWORD *)(a1 + 128);
  v7 = a2;
  v8 = *(_QWORD *)(v6 + 944);
  for ( i = *(__int64 **)(v8 + 40); i != (__int64 *)(v8 + 40); i = (__int64 *)*i )
  {
    v10 = i[2];
    if ( v10 != a1 && (*(_DWORD *)(v10 + 32) & 0xE0) == 0 && v7 < *((_DWORD *)i + 8) )
      v7 = *((_DWORD *)i + 8);
  }
  if ( *(_DWORD *)(v8 + 32) == v7 )
  {
    *(_DWORD *)(a1 + 1544) = a2;
    v11 = 0;
  }
  else
  {
    v11 = PciEvaluateDsmMethodForRequestPerstDelay(*(_QWORD *)(v6 + 264), v7);
    if ( v11 >= 0 )
    {
      v12 = *(_QWORD *)(a1 + 128);
      *(_DWORD *)(a1 + 1544) = a2;
      *(_DWORD *)(*(_QWORD *)(v12 + 944) + 32LL) = v7;
    }
    v6 = *(_QWORD *)(a1 + 128);
  }
  KeSetEvent(*(PRKEVENT *)(v6 + 944), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v11;
}
