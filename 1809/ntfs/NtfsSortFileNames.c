/*
 * XREFs of NtfsSortFileNames @ 0x1C004E338
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C02195F4 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C003192F (_local_unwind_0.c)
 *     NtfsCollateNames @ 0x1C00EA644 (NtfsCollateNames.c)
 *     NtfsRepairDeleteAttribute @ 0x1C02138DC (NtfsRepairDeleteAttribute.c)
 */

char __fastcall NtfsSortFileNames(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rbx
  _QWORD *PoolWithTag; // rsi
  __int64 v8; // r14
  __int64 i; // rcx
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // r12
  __int64 v14; // r15
  int v15; // eax
  unsigned __int64 v16; // rdx
  __int64 v17; // [rsp+0h] [rbp-D8h] BYREF
  int v18; // [rsp+20h] [rbp-B8h]
  __int64 v19; // [rsp+28h] [rbp-B0h]
  int v20; // [rsp+40h] [rbp-98h]
  int v21; // [rsp+44h] [rbp-94h]
  int v22; // [rsp+48h] [rbp-90h]
  __int16 v23; // [rsp+50h] [rbp-88h] BYREF
  __int16 v24; // [rsp+52h] [rbp-86h]
  __int64 v25; // [rsp+58h] [rbp-80h]
  __int16 v26; // [rsp+60h] [rbp-78h] BYREF
  __int16 v27; // [rsp+62h] [rbp-76h]
  __int64 v28; // [rsp+68h] [rbp-70h]
  __int64 v29; // [rsp+70h] [rbp-68h]
  __int64 v30; // [rsp+78h] [rbp-60h]
  __int64 v31; // [rsp+80h] [rbp-58h]
  _QWORD *v32; // [rsp+88h] [rbp-50h]
  __int64 *v33; // [rsp+90h] [rbp-48h]
  int v34; // [rsp+E0h] [rbp+8h]

  v34 = a1;
  v33 = &v17;
  v6 = a3;
  v30 = *(_QWORD *)(a1 + 64);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x548uLL, 0x4846744Eu);
  v32 = PoolWithTag;
LABEL_2:
  v8 = 0LL;
  v21 = 0;
  for ( i = v6 + *(unsigned __int16 *)(v6 + 20); ; i += *(unsigned int *)(i + 4) )
  {
    v29 = i;
    if ( *(_DWORD *)i == -1 )
      break;
    if ( *(_DWORD *)i == 48 && !*(_BYTE *)(i + 9) )
    {
      PoolWithTag[v8] = i;
      v8 = (unsigned int)(v8 + 1);
      v21 = v8;
    }
  }
  if ( (unsigned int)v8 <= 1 )
  {
    local_unwind_0();
    return 1;
  }
  v11 = *PoolWithTag + *(unsigned __int16 *)(*PoolWithTag + 20LL);
  for ( LODWORD(v12) = 1; ; LODWORD(v12) = v12 + 1 )
  {
    v20 = v12;
    if ( (unsigned int)v12 >= (unsigned int)v8 )
      break;
    v13 = PoolWithTag[(unsigned int)v12];
    v14 = v13 + *(unsigned __int16 *)(v13 + 20);
    if ( *(_QWORD *)v11 == *(_QWORD *)v14 )
    {
      v27 = 2 * *(unsigned __int8 *)(v11 + 64);
      v26 = v27;
      v28 = v11 + 66;
      v24 = 2 * *(unsigned __int8 *)(v14 + 64);
      v23 = v24;
      v25 = v14 + 66;
      v22 = *(_DWORD *)(v30 + 764);
      v31 = *(_QWORD *)(v30 + 768);
      LOBYTE(v19) = 1;
      v15 = NtfsCollateNames(v31, v22, (unsigned int)&v26, (unsigned int)&v23, 1, v19);
      if ( !v15 )
      {
        LOBYTE(v19) = 0;
        v15 = NtfsCollateNames(v31, v22, (unsigned int)&v26, (unsigned int)&v23, 1);
        if ( !v15 )
        {
          *(_QWORD *)(a6 + 80) |= 0x2000000000uLL;
          v16 = PoolWithTag[(unsigned int)(v12 - 1)];
          if ( v16 <= PoolWithTag[(unsigned int)v12] )
            v16 = PoolWithTag[(unsigned int)v12];
          NtfsRepairDeleteAttribute(v34, v18, v16, a5, a6);
          v6 = a3;
          goto LABEL_2;
        }
      }
    }
    else
    {
      if ( (unsigned int)*(_QWORD *)v11 > (unsigned int)*(_QWORD *)v14 )
        goto LABEL_22;
      v15 = -1;
    }
    if ( v15 != 1 )
    {
      v11 = v14;
      continue;
    }
LABEL_22:
    PoolWithTag[(unsigned int)v12] = PoolWithTag[(unsigned int)(v12 - 1)];
    PoolWithTag[(unsigned int)(v12 - 1)] = v13;
    if ( (unsigned int)v12 <= 2 )
      v12 = 0LL;
    else
      v12 = (unsigned int)(v12 - 2);
    v20 = v12;
    v11 = PoolWithTag[v12] + *(unsigned __int16 *)(PoolWithTag[v12] + 20LL);
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return 1;
}
