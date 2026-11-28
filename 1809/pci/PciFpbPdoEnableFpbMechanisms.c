/*
 * XREFs of PciFpbPdoEnableFpbMechanisms @ 0x1C0019730
 * Callers:
 *     PciRestoreDeviceRegisters @ 0x1C00048A0 (PciRestoreDeviceRegisters.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 */

__int64 __fastcall PciFpbPdoEnableFpbMechanisms(__int64 a1)
{
  int v1; // r8d
  unsigned int v3; // r8d
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned int v9; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-24h] BYREF
  _DWORD v12[4]; // [rsp+38h] [rbp-20h] BYREF

  v1 = *(_DWORD *)(a1 + 60);
  if ( (v1 & 1) != 0 )
  {
    v3 = (*(_DWORD *)(a1 + 60) & 0xF00 | 0x10u) >> 4;
    *(_DWORD *)(a1 + 24) = v3;
    v4 = *(_QWORD *)a1;
    v9 = v3;
    result = PciWriteDeviceConfig(v4, (__int64)&v9, (unsigned int)*(unsigned __int8 *)(v4 + 57) + 8, 4);
    v1 = *(_DWORD *)(a1 + 60);
  }
  if ( (v1 & 2) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 8);
    v10 = (v1 & 0xF0000 | 0x1000u) >> 12;
    LODWORD(v6) = v10 | (*(_DWORD *)(*(_QWORD *)(v6 + 8) + 144LL) << 20);
    *(_DWORD *)(a1 + 32) = v6;
    v7 = *(_QWORD *)a1;
    v10 = v6;
    result = PciWriteDeviceConfig(v7, (__int64)&v10, (unsigned int)*(unsigned __int8 *)(v7 + 57) + 16, 4);
    v1 = *(_DWORD *)(a1 + 60);
  }
  if ( (v1 & 4) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 8);
    v11 = (v1 & 0xF000000 | 0x100000u) >> 20;
    v11 |= (unsigned int)(*(_QWORD *)(*(_QWORD *)(v8 + 8) + 144LL) >> 12) << 28;
    v12[0] = *(_QWORD *)(*(_QWORD *)(v8 + 8) + 144LL) >> 16;
    *(_DWORD *)(a1 + 40) = v12[0];
    PciWriteDeviceConfig(*(_QWORD *)a1, (__int64)v12, *(unsigned __int8 *)(*(_QWORD *)a1 + 57LL) + 24, 4);
    *(_DWORD *)(a1 + 36) = v11;
    return PciWriteDeviceConfig(
             *(_QWORD *)a1,
             (__int64)&v11,
             (unsigned int)*(unsigned __int8 *)(*(_QWORD *)a1 + 57LL) + 20,
             4);
  }
  return result;
}
