/*
 * XREFs of PciQuerySupportedResetTypes @ 0x1C0057838
 * Callers:
 *     PciDeviceResetInterface_Constructor @ 0x1C00577E0 (PciDeviceResetInterface_Constructor.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C000BED0 (PciReadDeviceConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00130C0 (memset.c)
 *     PciSendPnpIrp @ 0x1C0049270 (PciSendPnpIrp.c)
 */

__int64 __fastcall PciQuerySupportedResetTypes(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // r14
  signed int v4; // edi
  BOOL v5; // edi
  unsigned int v6; // ebx
  __int64 v7; // rcx
  int v9; // ecx
  __int128 v10; // [rsp+20h] [rbp-49h] BYREF
  __int128 v11; // [rsp+30h] [rbp-39h]
  __int128 v12; // [rsp+40h] [rbp-29h]
  __int64 v13; // [rsp+50h] [rbp-19h]
  _QWORD v14[9]; // [rsp+58h] [rbp-11h] BYREF
  __int16 v15; // [rsp+D0h] [rbp+67h] BYREF
  int v16; // [rsp+D8h] [rbp+6Fh] BYREF
  __int16 v17; // [rsp+DCh] [rbp+73h]

  memset(v14, 0, sizeof(v14));
  v2 = *(_QWORD *)(a1 + 200);
  v3 = *(_QWORD *)(a1 + 144);
  v16 = 0;
  v4 = -1073741637;
  v17 = 0;
  v15 = 0;
  if ( v2 && (*(_DWORD *)(v2 + 48) & 0x10000000) != 0
    || *(_BYTE *)(a1 + 55)
    && (PciReadDeviceConfig(a1, (unsigned __int8 *)&v16, *(unsigned __int8 *)(a1 + 55), 6u), (v16 & 0x1000000) != 0) )
  {
    v4 = 0;
  }
  else if ( v2 )
  {
    v9 = *(unsigned __int16 *)(v2 + 264);
    if ( (_WORD)v9 )
    {
      if ( !*(_DWORD *)(a1 + 32) && *(_QWORD *)(v3 + 144) && (*(_DWORD *)(a1 + 1400) & 0x800000) == 0 )
      {
        PciReadDeviceConfig(*(_QWORD *)(v2 + 8), (unsigned __int8 *)&v15, v9 + 4, 2u);
        v4 = (v15 & 0xFF00) != 0 ? 0xC00000BB : 0;
      }
    }
  }
  v5 = v4 >= 0;
  v6 = v5;
  if ( !*(_BYTE *)(a1 + 48) )
  {
    v7 = *(_QWORD *)(a1 + 144);
    LOWORD(v14[0]) = 2075;
    v13 = 0LL;
    LODWORD(v14[2]) = 65592;
    v14[1] = &GUID_DEVICE_RESET_INTERFACE_STANDARD;
    v10 = 0LL;
    v14[3] = &v10;
    v11 = 0LL;
    v14[4] = 0LL;
    v12 = 0LL;
    if ( (int)PciSendPnpIrp(*(_DEVICE_OBJECT **)(v7 + 264), (__int64)v14) >= 0 )
    {
      if ( (_QWORD)v12 )
      {
        DWORD2(v12) = BYTE8(v12) & 2;
        v6 = v5 | DWORD2(v12);
      }
      if ( *((_QWORD *)&v11 + 1) )
        (*((void (__fastcall **)(_QWORD))&v11 + 1))(*((_QWORD *)&v10 + 1));
    }
  }
  return v6;
}
