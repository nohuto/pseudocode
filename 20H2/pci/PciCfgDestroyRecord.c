/*
 * XREFs of PciCfgDestroyRecord @ 0x1C00558EC
 * Callers:
 *     PciDestroyDevice @ 0x1C0010AA4 (PciDestroyDevice.c)
 *     PciProcessNewDevice @ 0x1C0046570 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

void __fastcall PciCfgDestroyRecord(__int64 a1)
{
  _DWORD *v2; // rax
  __int64 v3; // rax
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rax
  void *v7; // rcx

  KeEnterCriticalRegion();
  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  v2 = *(_DWORD **)(a1 + 72);
  if ( v2 )
  {
    *v2 = 0;
    v3 = *(_QWORD *)(a1 + 72);
    v4 = *(_QWORD *)(v3 + 40);
    v5 = *(_QWORD *)(v3 + 48);
    if ( v4 )
      *(_QWORD *)(v4 + 48) = v5;
    if ( v5 )
      *(_QWORD *)(v5 + 40) = v4;
    v6 = *(_QWORD *)(a1 + 72);
    if ( PciCfgRecordContext == v6 )
    {
      PciCfgRecordContext = v5;
      v6 = *(_QWORD *)(a1 + 72);
    }
    if ( qword_1C00358A8 == v6 )
      qword_1C00358A8 = v4;
  }
  KeSetEvent(&Event, 0, 0);
  KeLeaveCriticalRegion();
  v7 = *(void **)(a1 + 72);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0x42696350u);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
}
