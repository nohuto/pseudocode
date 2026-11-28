/*
 * XREFs of PciBridgeFilterRequirementsList @ 0x1C004D0C0
 * Callers:
 *     PciBus_FilterResourceRequirements @ 0x1C004D030 (PciBus_FilterResourceRequirements.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C0001428 (NullResourceRequirement.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memmove @ 0x1C000E500 (memmove.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciBridgeFilterRequirement @ 0x1C004D490 (PciBridgeFilterRequirement.c)
 *     PciBridgeFilterRequirementsListInterrupts @ 0x1C004D780 (PciBridgeFilterRequirementsListInterrupts.c)
 */

__int64 __fastcall PciBridgeFilterRequirementsList(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r13
  _QWORD *v4; // rsi
  int v6; // ecx
  unsigned int v7; // ebx
  _DWORD *PoolWithTag; // rax
  _DWORD *v9; // r15
  unsigned int v10; // r9d
  __int64 v11; // rdi
  int v12; // r12d
  char *v13; // r14
  unsigned int v14; // esi
  unsigned int v15; // ebx
  unsigned int v16; // ecx
  __int64 v17; // r13
  __int64 v18; // rdx
  char v19; // r8
  __int64 v20; // rax
  __int128 v21; // xmm1
  int v22; // eax
  unsigned int v23; // ebx
  PVOID v24; // rax
  _OWORD *v26; // r8
  _OWORD *v27; // rdx
  char v28; // cl
  char *v29; // rax
  __int64 v30; // rcx
  __int128 v31; // xmm1
  __int128 v32; // xmm1
  unsigned int v33; // [rsp+20h] [rbp-69h]
  _OWORD v34[2]; // [rsp+28h] [rbp-61h] BYREF
  __int64 v35; // [rsp+48h] [rbp-41h]
  __int64 v36; // [rsp+50h] [rbp-39h]
  _QWORD *v37; // [rsp+58h] [rbp-31h]
  _OWORD v38[2]; // [rsp+60h] [rbp-29h] BYREF
  _OWORD v39[2]; // [rsp+80h] [rbp-9h] BYREF

  v3 = a2;
  v36 = a2;
  v37 = a3;
  v4 = a3;
  v35 = a1;
  memset(v34, 0, sizeof(v34));
  memset(v38, 0, sizeof(v38));
  memset(v39, 0, sizeof(v39));
  PciBridgeFilterRequirementsListInterrupts(a1, v3);
  *v4 = 0LL;
  v6 = *(_DWORD *)(v3 + 28);
  v7 = *(_DWORD *)v3 + 192 * v6;
  if ( v7 < *(_DWORD *)v3 || v7 < 32 * (unsigned __int64)(unsigned int)(6 * v6) )
    return 3221225473LL;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, v7, 0x42696350u);
  v9 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  v10 = 0;
  v11 = v3 + 32;
  *(_OWORD *)PoolWithTag = *(_OWORD *)v3;
  v12 = 0;
  v13 = (char *)(PoolWithTag + 8);
  v33 = 0;
  *((_OWORD *)PoolWithTag + 1) = *(_OWORD *)(v3 + 16);
  *PoolWithTag = v7;
  PoolWithTag[7] = 0;
  if ( *(_DWORD *)(v3 + 28) )
  {
    while ( 1 )
    {
      v14 = 0;
      *(_WORD *)v13 = *(_WORD *)v11;
      v15 = 0;
      *((_WORD *)v13 + 1) = *(_WORD *)(v11 + 2);
      v16 = *(_DWORD *)(v11 + 4);
      if ( !v16 )
        goto LABEL_15;
      v17 = v35;
      do
      {
        v18 = 32LL * v15 + v11 + 8;
        v19 = *(_BYTE *)(v18 + 1);
        if ( (((v19 - 3) & 0xFB) != 0 || (*(_BYTE *)(v18 + 4) & 0x40) == 0) && (v19 != 1 || *(char *)(v18 + 4) >= 0) )
        {
          ++v15;
LABEL_10:
          v20 = 32LL * v14;
          *(_OWORD *)&v13[v20 + 8] = *(_OWORD *)v18;
          v21 = *(_OWORD *)(v18 + 16);
          goto LABEL_11;
        }
        ++v15;
        if ( *(_BYTE *)v18 == 8 )
          goto LABEL_10;
        if ( v15 != v16 - 1 && *(_BYTE *)(v18 + 32) == 8 )
          ++v15;
        NullResourceRequirement(v34);
        if ( v26 )
        {
          v31 = v26[1];
          v34[0] = *v26;
          v34[1] = v31;
        }
        LOBYTE(v34[0]) = 0;
        NullResourceRequirement(v38);
        if ( v27 )
        {
          v38[0] = *v27;
          v38[1] = v27[1];
        }
        LOBYTE(v38[0]) = 0;
        NullResourceRequirement(v39);
        PciBridgeFilterRequirement(v17, v34, v38, v39);
        v28 = BYTE1(v38[0]);
        if ( !BYTE1(v34[0]) && !BYTE1(v38[0]) && !BYTE1(v39[0]) )
        {
          NullResourceRequirement(&v13[32 * v14 + 8]);
          goto LABEL_12;
        }
        v29 = 0LL;
        if ( BYTE1(v34[0]) )
        {
          v32 = v34[1];
          v29 = &v13[32 * v14++ + 8];
          *(_OWORD *)v29 = v34[0];
          *((_OWORD *)v29 + 1) = v32;
          v28 = BYTE1(v38[0]);
        }
        if ( v28 )
        {
          if ( v29 )
          {
            *v29 = 1;
            LOBYTE(v38[0]) = 8;
          }
          else
          {
            v29 = &v13[32 * v14 + 8];
          }
          v30 = 32LL * v14++;
          *(_OWORD *)&v13[v30 + 8] = v38[0];
          *(_OWORD *)&v13[v30 + 24] = v38[1];
        }
        if ( BYTE1(v39[0]) )
        {
          if ( v29 )
          {
            *v29 = 1;
            LOBYTE(v39[0]) = 8;
          }
          v20 = 32LL * v14;
          *(_OWORD *)&v13[v20 + 8] = v39[0];
          v21 = v39[1];
LABEL_11:
          *(_OWORD *)&v13[v20 + 24] = v21;
LABEL_12:
          ++v14;
        }
        v16 = *(_DWORD *)(v11 + 4);
      }
      while ( v15 < v16 );
      v3 = v36;
      v10 = v33;
LABEL_15:
      *((_DWORD *)v13 + 1) = v14;
      ++v10;
      ++v9[7];
      v12 += v14;
      v33 = v10;
      v13 += 32 * v14 + 8;
      v11 += 32LL * *(unsigned int *)(v11 + 4) + 8;
      if ( v10 >= *(_DWORD *)(v3 + 28) )
      {
        v4 = v37;
        break;
      }
    }
  }
  *v4 = v9;
  v22 = v9[7];
  if ( v22 )
  {
    v23 = v12 ? 32 * (v12 - v22 + 1) + 40 * v22 : 72;
    if ( v23 != *v9 )
    {
      v24 = ExAllocatePoolWithTag(PagedPool, v23, 0x42696350u);
      *v4 = v24;
      if ( !v24 )
      {
        ExFreePoolWithTag(v9, 0x42696350u);
        return 3221225626LL;
      }
      memmove(v24, v9, v23);
      *(_DWORD *)*v4 = v23;
      ExFreePoolWithTag(v9, 0x42696350u);
    }
  }
  return 0LL;
}
