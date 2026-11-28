/*
 * XREFs of PciDeviceConstructNpemInterface @ 0x1C0066588
 * Callers:
 *     PciBridgeQueryNpemControlInterface @ 0x1C0066570 (PciBridgeQueryNpemControlInterface.c)
 *     PciNpemControlInterface_Constructor @ 0x1C0066710 (PciNpemControlInterface_Constructor.c)
 * Callees:
 *     memset @ 0x1C0011980 (memset.c)
 */

__int64 __fastcall PciDeviceConstructNpemInterface(__int64 a1, unsigned __int16 a2, _QWORD *a3, _QWORD *a4)
{
  size_t v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  int v9; // eax

  v5 = a2;
  v6 = *(_QWORD *)(a1 + 200);
  if ( v6 )
  {
    LODWORD(v7) = *(unsigned __int16 *)(v6 + 316);
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 192);
    if ( v7 )
      LODWORD(v7) = *(unsigned __int16 *)(v7 + 84);
  }
  if ( !(_DWORD)v7 )
    return 3221225659LL;
  v8 = v6
     ? v6 + 336
     : (*(_QWORD *)(a1 + 192) + 104LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(a1 + 192) >> 64);
  if ( !v8 )
    return 3221225659LL;
  v9 = *(_DWORD *)(v8 + 8);
  *a4 = v8;
  if ( (v9 & 1) == 0 )
    return 3221225659LL;
  memset(a3, 0, v5);
  *(_DWORD *)a3 = 65592;
  a3[2] = PciNpemControlInterface_Reference;
  a3[3] = PciNpemControlInterface_Dereference;
  a3[4] = PciNpemControlInterface_SetNpemSupportState;
  a3[5] = PciNpemControlInterface_QueryStandardCapabilities;
  a3[6] = PciNpemControlInterface_SetStandardControl;
  return 0LL;
}
