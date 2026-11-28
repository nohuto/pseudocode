/*
 * XREFs of PciProcessInterruptMessageData @ 0x1C0009920
 * Callers:
 *     PciProgramMsiInterrupt @ 0x1C0005454 (PciProgramMsiInterrupt.c)
 *     PciMsiXInterface_SetTableEntry @ 0x1C00096B0 (PciMsiXInterface_SetTableEntry.c)
 *     PciProgramMsiXInterrupt @ 0x1C00097C4 (PciProgramMsiXInterrupt.c)
 *     PciProcessInterruptMessageData @ 0x1C0009920 (PciProcessInterruptMessageData.c)
 * Callees:
 *     PciProcessInterruptMessageData @ 0x1C0009920 (PciProcessInterruptMessageData.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 */

__int64 __fastcall PciProcessInterruptMessageData(__int64 a1, _DWORD *a2, int a3, _QWORD *a4, int *a5)
{
  int v5; // ebx
  _DWORD *v7; // rdx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  __int128 v11; // xmm0
  int v12; // eax
  __int128 v13; // xmm0
  __int64 result; // rax
  __int64 v15; // rcx
  int v16; // r8d
  unsigned int v17; // ecx
  _DWORD v18[4]; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v19; // [rsp+40h] [rbp-B8h]
  int v20; // [rsp+50h] [rbp-A8h]
  __int128 v21; // [rsp+54h] [rbp-A4h]
  _BYTE v22[8]; // [rsp+70h] [rbp-88h] BYREF
  int v23; // [rsp+78h] [rbp-80h]

  v5 = (int)a4;
  if ( *a2 < (unsigned int)(a3 + 1) )
    return 3221225485LL;
  v7 = &a2[22 * a3];
  v8 = v7[2];
  if ( (unsigned int)(v8 - 1) > 2 )
    return 3221225485LL;
  v9 = v8 - 1;
  if ( !v9 )
  {
    *a4 = *((_QWORD *)v7 + 10);
    *a5 = v7[22];
    return 0LL;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v15 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 96LL);
    if ( (!v15 || (*(_DWORD *)(v15 + 664) & 0x10) == 0) && (*(_DWORD *)(a1 + 1328) & 0x4000LL) == 0
      || (!v15 || (*(_DWORD *)(v15 + 664) & 0x20) == 0) && (*(_DWORD *)(a1 + 1328) & 0x8000LL) == 0 )
    {
      return 3221225659LL;
    }
    v16 = v7[20];
    v17 = (BYTE1(v16) << 12) | 0xFEE00004;
    if ( (v16 & 0x40) == 0 )
      v17 = (BYTE1(v16) << 12) | 0xFEE00000;
    *a4 = v17;
    *a5 = BYTE2(v16) | ((v16 & 0x1C | (16 * (v16 & 0x20))) << 6);
    return 0LL;
  }
  if ( v10 != 1 )
    return 3221225659LL;
  v11 = *((_OWORD *)v7 + 2);
  v18[2] = v7[3];
  v12 = v7[20];
  v19 = v11;
  v18[0] = 0;
  v13 = *((_OWORD *)v7 + 3);
  v20 = v12;
  v21 = v13;
  result = HalGetMessageRoutingInfo(v18, v22);
  if ( (int)result >= 0 )
  {
    if ( v23 == 3 )
      return 3221225473LL;
    result = PciProcessInterruptMessageData(a1, (unsigned int)v22, 0, v5, (__int64)a5);
    if ( (int)result >= 0 )
      return 0LL;
  }
  return result;
}
