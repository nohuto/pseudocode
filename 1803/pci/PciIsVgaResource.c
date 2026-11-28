/*
 * XREFs of PciIsVgaResource @ 0x1C0055858
 * Callers:
 *     PciBridgeProcessStartResources @ 0x1C00407A0 (PciBridgeProcessStartResources.c)
 * Callees:
 *     <none>
 */

char __fastcall PciIsVgaResource(__int64 a1)
{
  bool v1; // zf
  __int64 v3; // rax

  if ( *(_BYTE *)a1 == 3 )
  {
    if ( *(_QWORD *)(a1 + 4) != 655360LL )
      return 0;
    v1 = *(_DWORD *)(a1 + 12) == 0x20000;
    goto LABEL_4;
  }
  if ( *(_BYTE *)a1 == 1 )
  {
    v3 = *(_QWORD *)(a1 + 4);
    if ( v3 == 944 && *(_DWORD *)(a1 + 12) == 12 )
      return 1;
    if ( v3 == 960 )
    {
      v1 = *(_DWORD *)(a1 + 12) == 32;
LABEL_4:
      if ( v1 )
        return 1;
    }
  }
  return 0;
}
