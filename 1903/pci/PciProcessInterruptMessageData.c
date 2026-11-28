/*
 * XREFs of PciProcessInterruptMessageData @ 0x1C000B920
 * Callers:
 *     PciProgramMsiInterrupt @ 0x1C000429C (PciProgramMsiInterrupt.c)
 *     PciMsiXInterface_SetTableEntry @ 0x1C000B6A0 (PciMsiXInterface_SetTableEntry.c)
 *     PciProgramMsiXInterrupt @ 0x1C000B7BC (PciProgramMsiXInterrupt.c)
 *     PciProcessInterruptMessageData @ 0x1C000B920 (PciProcessInterruptMessageData.c)
 * Callees:
 *     PciProcessInterruptMessageData @ 0x1C000B920 (PciProcessInterruptMessageData.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     memset @ 0x1C000E840 (memset.c)
 */

__int64 __fastcall PciProcessInterruptMessageData(
        __int64 a1,
        _DWORD *a2,
        unsigned int a3,
        unsigned __int64 *a4,
        _DWORD *a5)
{
  __int64 v6; // rdi
  _DWORD *v9; // rdx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  int v15; // eax
  __int64 result; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v21; // [rsp+38h] [rbp-D0h]
  __int128 v22; // [rsp+40h] [rbp-C8h]
  _OWORD v23[2]; // [rsp+50h] [rbp-B8h] BYREF
  _DWORD v24[24]; // [rsp+70h] [rbp-98h] BYREF

  v6 = a3;
  memset(v24, 0, sizeof(v24));
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0uLL;
  memset(v23, 0, 24);
  if ( *a2 < (unsigned int)(v6 + 1) )
    return 3221225485LL;
  v9 = &a2[22 * v6];
  v10 = v9[2];
  if ( (unsigned int)(v10 - 1) > 2 )
    return 3221225485LL;
  v11 = v10 - 1;
  if ( !v11 )
  {
    *a4 = *((_QWORD *)v9 + 10);
    *a5 = v9[22];
    return 0LL;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v17 = *(_QWORD *)(*(_QWORD *)(a1 + 128) + 144LL);
    if ( (!v17 || (*(_DWORD *)(v17 + 920) & 0x10) == 0) && (*(_DWORD *)(a1 + 1384) & 0x4000LL) == 0
      || (!v17 || (*(_DWORD *)(v17 + 920) & 0x20) == 0) && (*(_DWORD *)(a1 + 1384) & 0x8000LL) == 0 )
    {
      return 3221225659LL;
    }
    v18 = *((_QWORD *)v9 + 10);
    v19 = 4276092932LL;
    if ( (v9[20] & 0x40) == 0 )
      v19 = 4276092928LL;
    *a4 = ((unsigned __int64)BYTE1(v18) << 12) | v19;
    *a5 = BYTE2(v18) | ((v18 & 0x1C | (16 * (unsigned int)(v18 & 0x20))) << 6);
    return 0LL;
  }
  if ( v12 != 1 )
    return 3221225659LL;
  v13 = *((_OWORD *)v9 + 2);
  LODWORD(v21) = v9[3];
  v14 = *((_OWORD *)v9 + 3);
  v15 = v9[20];
  v22 = v13;
  LODWORD(v23[0]) = v15;
  *(_OWORD *)((char *)v23 + 4) = v14;
  result = HalGetMessageRoutingInfo(&v20, v24);
  if ( (int)result >= 0 )
  {
    if ( v24[2] == 3 )
      return 3221225473LL;
    result = PciProcessInterruptMessageData(a1, (unsigned int)v24, 0, (_DWORD)a4, (__int64)a5);
    if ( (int)result >= 0 )
      return 0LL;
  }
  return result;
}
