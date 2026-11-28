/*
 * XREFs of PciProgramMsiXInterrupt @ 0x1C000F040
 * Callers:
 *     PciProgramInterruptResource @ 0x1C000CD30 (PciProgramInterruptResource.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B5E0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000BED0 (PciReadDeviceConfig.c)
 *     PciProcessInterruptMessageData @ 0x1C000F1B0 (PciProcessInterruptMessageData.c)
 *     __security_check_cookie @ 0x1C0011640 (__security_check_cookie.c)
 */

__int64 __fastcall PciProgramMsiXInterrupt(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  unsigned int v3; // r12d
  unsigned int v6; // r14d
  __int64 v7; // r15
  __int64 result; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  _DWORD *v11; // rdx
  __int64 *v12; // rdi
  _DWORD *v13; // rsi
  __int64 *v14; // rsi
  _DWORD *v15; // rdi
  __int64 i; // rcx
  unsigned int v17; // r8d
  signed __int32 v18[8]; // [rsp+0h] [rbp-70h] BYREF
  unsigned __int8 v19[4]; // [rsp+30h] [rbp-40h] BYREF
  int v20; // [rsp+34h] [rbp-3Ch] BYREF
  __int64 v21; // [rsp+38h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-30h]
  __int64 v23; // [rsp+48h] [rbp-28h] BYREF
  int v24; // [rsp+50h] [rbp-20h]
  int v25; // [rsp+54h] [rbp-1Ch]
  __int64 v26; // [rsp+58h] [rbp-18h] BYREF
  int v27; // [rsp+60h] [rbp-10h]

  v2 = a2[2];
  v3 = *(_DWORD *)(a1 + 1044);
  v21 = 0LL;
  *(_WORD *)v19 = 0;
  v20 = 0;
  v6 = 0;
  v25 = 0;
  v26 = 0LL;
  v27 = 0;
  v22 = v2;
  if ( v3 )
  {
    v7 = 0LL;
    while ( 1 )
    {
      result = PciProcessInterruptMessageData(
                 a1,
                 a2[5],
                 *(_DWORD *)(v7 + a2[4]) & 0x7FFFFFFF,
                 (unsigned int)&v21,
                 (__int64)&v20);
      if ( (int)result < 0 )
        break;
      v9 = v21;
      v10 = 4LL;
      v11 = (_DWORD *)(v2 + 16LL * v6);
      v12 = &v23;
      v13 = v11;
      while ( v10 )
      {
        *(_DWORD *)v12 = *v13++;
        v12 = (__int64 *)((char *)v12 + 4);
        --v10;
      }
      v23 = v9;
      v24 = v20;
      if ( *(int *)(v7 + a2[4]) < 0 )
        v25 |= 1u;
      else
        v25 &= ~1u;
      v14 = &v23;
      v15 = v11;
      for ( i = 4LL; i; --i )
      {
        *v15 = *(_DWORD *)v14;
        v14 = (__int64 *)((char *)v14 + 4);
        ++v15;
      }
      _InterlockedOr(v18, 0);
      v2 = v22;
      ++v6;
      v7 += 4LL;
      if ( v6 >= v3 )
        goto LABEL_13;
    }
  }
  else
  {
LABEL_13:
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v26 + 2, *(unsigned __int8 *)(a1 + 57) + 2, 2u);
    v17 = *(unsigned __int8 *)(a1 + 57) + 2;
    WORD1(v26) |= 0x8000u;
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v26 + 2, v17, 2u);
    if ( (*(_DWORD *)(a1 + 1424) & 0x200000) != 0 )
    {
      PciReadDeviceConfig(a1, v19, 4u, 2u);
      *(_WORD *)v19 &= ~0x400u;
      PciWriteDeviceConfig(a1, v19, 4u, 2u);
    }
    return 0LL;
  }
  return result;
}
