/*
 * XREFs of PciDeviceRequirementsToBridgeRequirements @ 0x1C00405F8
 * Callers:
 *     PciProcessNewDevice @ 0x1C003AAC0 (PciProcessNewDevice.c)
 *     PciBridgeInterface_Constructor @ 0x1C003FF80 (PciBridgeInterface_Constructor.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDeviceRequirementsToBridgeRequirements(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // r9
  unsigned __int64 v6; // r8
  struct _IO_RESOURCE_DESCRIPTOR *v7; // rcx

  if ( *(_BYTE *)(a1 + 44) == 1 )
  {
    v4 = 256LL;
    v5 = 288LL;
    v6 = 224LL;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 44) != 2 )
      return 3221225485LL;
    v5 = 320LL;
    v6 = (-(__int64)((*(_WORD *)(a2 + 292) & 4) != 0) & 0xFFFFFFFFFFFFFFE0uLL) + 288;
    v4 = (*(_WORD *)(a2 + 292) & 4) != 0 ? 288LL : 256LL;
  }
  v7 = (struct _IO_RESOURCE_DESCRIPTOR *)(v4 + a2);
  if ( *(_BYTE *)(v5 + a2 + 1) )
  {
    *(_BYTE *)(a3 + 64) = 0;
    *(_QWORD *)(a3 + 72) = *(unsigned int *)(v5 + a2 + 8);
    *(_QWORD *)(a3 + 80) = *(unsigned int *)(v5 + a2 + 12);
  }
  else
  {
    *(_BYTE *)(a3 + 64) = 1;
  }
  if ( *(_BYTE *)(v6 + a2 + 1) )
  {
    *(_BYTE *)a3 = 0;
    *(_QWORD *)(a3 + 8) = *(unsigned int *)(v6 + a2 + 8);
    *(_QWORD *)(a3 + 16) = *(unsigned int *)(v6 + a2 + 12);
  }
  else
  {
    *(_BYTE *)a3 = 1;
  }
  if ( v7->Type )
  {
    *(_BYTE *)(a3 + 32) = 0;
    *(_QWORD *)(a3 + 40) = RtlIoDecodeMemIoResource(v7, (PULONGLONG)(a3 + 48), 0LL, 0LL);
  }
  else
  {
    *(_BYTE *)(a3 + 32) = 1;
  }
  return 0LL;
}
