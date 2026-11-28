/*
 * XREFs of PciFpbPdoCommitResourceDescriptor @ 0x1C00196C0
 * Callers:
 *     PciRestoreDeviceRegisters @ 0x1C00048A0 (PciRestoreDeviceRegisters.c)
 * Callees:
 *     PciDeviceCallCritical @ 0x1C0002EFC (PciDeviceCallCritical.c)
 *     PciFpbPdopUpdateHardware @ 0x1C0019F30 (PciFpbPdopUpdateHardware.c)
 */

__int64 __fastcall PciFpbPdoCommitResourceDescriptor(ULONG_PTR *a1, int a2, char a3)
{
  int v3; // edx
  int v4; // edx
  ULONG_PTR *v5; // rax
  ULONG_PTR v6; // rcx
  _DWORD v8[2]; // [rsp+20h] [rbp-18h] BYREF
  ULONG_PTR *v9; // [rsp+28h] [rbp-10h]

  v8[0] = 0;
  v8[1] = a2;
  v9 = 0LL;
  v3 = a2 - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 != 1 )
        goto LABEL_8;
      v5 = a1 + 22;
    }
    else
    {
      v5 = a1 + 15;
    }
  }
  else
  {
    v5 = a1 + 8;
  }
  v9 = v5;
LABEL_8:
  v6 = *a1;
  LOBYTE(v8[0]) = a3;
  if ( a3 )
    return PciDeviceCallCritical(
             v6,
             (unsigned int (__fastcall *)(ULONG_PTR, ULONG_PTR))PciFpbPdopUpdateHardware,
             (ULONG_PTR)v8);
  else
    return PciFpbPdopUpdateHardware(v6, v8);
}
