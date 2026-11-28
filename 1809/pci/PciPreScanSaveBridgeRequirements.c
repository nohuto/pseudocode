/*
 * XREFs of PciPreScanSaveBridgeRequirements @ 0x1C004B7E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciPreScanSaveBridgeRequirements(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax

  if ( !*(_BYTE *)(a1 + 136) )
  {
    v2 = *(_QWORD *)(a1 + 104);
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v2 + 40), Executive, 0, 0, 0LL);
    v3 = *(_QWORD *)(a1 + 104);
    if ( !*(_BYTE *)(v3 + 88) )
    {
      v4 = *(_QWORD *)(a1 + 112);
      if ( *(_BYTE *)(a1 + 140) )
        *(_QWORD *)(v3 + 96) = v4;
      else
        *(_QWORD *)(v3 + 96) += v4;
    }
    v5 = *(_QWORD *)(a1 + 104);
    if ( !*(_BYTE *)(v5 + 120) )
    {
      v6 = *(_QWORD *)(a1 + 120);
      if ( *(_BYTE *)(a1 + 140) )
        *(_QWORD *)(v5 + 128) = v6;
      else
        *(_QWORD *)(v5 + 128) += v6;
    }
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 104) + 40LL), 0, 0);
    KeLeaveCriticalRegion();
  }
}
