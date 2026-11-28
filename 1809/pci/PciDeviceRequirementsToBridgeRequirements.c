/*
 * XREFs of PciDeviceRequirementsToBridgeRequirements @ 0x1C00423B8
 * Callers:
 *     PciProcessNewDevice @ 0x1C003DE30 (PciProcessNewDevice.c)
 *     PciBridgeInterface_Constructor @ 0x1C0041C60 (PciBridgeInterface_Constructor.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDeviceRequirementsToBridgeRequirements(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // r10
  __int64 v6; // r11
  __int64 v7; // r9
  unsigned __int64 v8; // r8
  struct _IO_RESOURCE_DESCRIPTOR *v9; // rcx

  if ( *(_BYTE *)(a1 + 44) == 1 )
  {
    v4 = 256LL;
    v5 = 296LL;
    v6 = 300LL;
    v7 = 289LL;
    v8 = 224LL;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 44) != 2 )
      return 3221225485LL;
    v5 = 328LL;
    v6 = 332LL;
    v7 = 321LL;
    v8 = (-(__int64)((*(_WORD *)(a2 + 292) & 4) != 0) & 0xFFFFFFFFFFFFFFE0uLL) + 288;
    v4 = (*(_WORD *)(a2 + 292) & 4) != 0 ? 288LL : 256LL;
  }
  v9 = (struct _IO_RESOURCE_DESCRIPTOR *)(v4 + a2);
  if ( *(_BYTE *)(v7 + a2) )
  {
    *(_BYTE *)(a3 + 64) = 0;
    *(_QWORD *)(a3 + 72) = *(unsigned int *)(v5 + a2);
    *(_QWORD *)(a3 + 80) = *(unsigned int *)(v6 + a2);
  }
  else
  {
    *(_BYTE *)(a3 + 64) = 1;
  }
  if ( *(_BYTE *)(v8 + a2 + 1) )
  {
    *(_BYTE *)a3 = 0;
    *(_QWORD *)(a3 + 8) = *(unsigned int *)(v8 + a2 + 8);
    *(_QWORD *)(a3 + 16) = *(unsigned int *)(v8 + a2 + 12);
  }
  else
  {
    *(_BYTE *)a3 = 1;
  }
  if ( v9->Type )
  {
    *(_BYTE *)(a3 + 32) = 0;
    *(_QWORD *)(a3 + 40) = RtlIoDecodeMemIoResource(v9, (PULONGLONG)(a3 + 48), 0LL, 0LL);
  }
  else
  {
    *(_BYTE *)(a3 + 32) = 1;
  }
  return 0LL;
}
