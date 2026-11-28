/*
 * XREFs of FlRdmaNsiEnumerateNdkItemsCommon @ 0x1C0199248
 * Callers:
 *     FlRdmaNsiEnumerateConnections @ 0x1C0199210 (FlRdmaNsiEnumerateConnections.c)
 *     FlRdmaNsiEnumerateLocalEndpoints @ 0x1C0199230 (FlRdmaNsiEnumerateLocalEndpoints.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     FlpNdisRequestUnderReference @ 0x1C00816CC (FlpNdisRequestUnderReference.c)
 */

__int64 __fastcall FlRdmaNsiEnumerateNdkItemsCommon(__int64 *a1, char a2)
{
  int v2; // r8d
  char v3; // r14
  __int64 *v4; // r15
  int v5; // r8d
  unsigned int v7; // r13d
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rbx
  unsigned int v11; // r12d
  __int64 v12; // rdi
  __int64 v13; // r14
  int v14; // ebx
  unsigned int v15; // ebx
  _DWORD *PoolWithTagPriority; // rdi
  unsigned int v17; // r14d
  __int64 v18; // rax
  unsigned int v19; // r12d
  __int64 v20; // r13
  int v21; // eax
  __int64 v22; // r10
  __int64 v23; // r11
  unsigned int v24; // r8d
  _DWORD *v25; // rcx
  __int64 v26; // r9
  unsigned __int64 v27; // rdx
  bool v28; // al
  unsigned int v29; // r9d
  _DWORD *v30; // rcx
  __int64 v31; // rdx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v32; // rcx
  char v33; // [rsp+40h] [rbp-38h] BYREF
  char v34; // [rsp+41h] [rbp-37h]
  int v35; // [rsp+44h] [rbp-34h]
  int v36; // [rsp+48h] [rbp-30h]
  unsigned int v37; // [rsp+4Ch] [rbp-2Ch]
  __int64 v38; // [rsp+50h] [rbp-28h]
  unsigned int v39; // [rsp+58h] [rbp-20h] BYREF
  unsigned int v40; // [rsp+5Ch] [rbp-1Ch]
  unsigned int v41; // [rsp+60h] [rbp-18h]
  unsigned int v42; // [rsp+64h] [rbp-14h]
  __int64 v43; // [rsp+68h] [rbp-10h]
  KIRQL NewIrql; // [rsp+D0h] [rbp+58h] BYREF
  unsigned int v47; // [rsp+D8h] [rbp+60h]

  v2 = *((_DWORD *)a1 + 8);
  v3 = a2;
  v4 = a1;
  if ( !v2 )
    return 3221225474LL;
  v5 = v2 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v7 = *((_DWORD *)a1 + 22);
  v37 = v7;
  v47 = 0;
  v36 = 0;
  v40 = a2 != 0 ? 64 : 36;
  v35 = -(a2 != 0) - 66846204;
  v8 = *a1;
  v41 = 0xFFFFFFEF / v40;
  v9 = *(_QWORD *)(v8 + 40) + 544LL;
  v43 = v9;
LABEL_6:
  v10 = v9 + 24;
  v11 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)v9, &NewIrql);
  v12 = *(_QWORD *)(v9 + 32);
  if ( v12 == v9 + 24 )
  {
LABEL_19:
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
    KeLowerIrql(NewIrql);
    v14 = 0;
    if ( v7 < v11 )
    {
      *((_DWORD *)v4 + 22) = v11;
      return v7 != 0 ? 0x105u : 0;
    }
    v42 = v47 * (v3 != 0 ? 64 : 36) + 16;
    PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v42, 0x676E6C46u, LowPoolPriority);
    if ( !PoolWithTagPriority )
      return (unsigned int)-1073741670;
    v17 = 0;
    RtlAcquireReadLock((volatile signed __int32 *)v9, &NewIrql);
    v18 = *(_QWORD *)(v9 + 32);
    v19 = v37;
    while ( 2 )
    {
      v38 = v18;
LABEL_23:
      if ( v18 == v9 + 24 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
        KeLowerIrql(NewIrql);
        *((_DWORD *)v4 + 22) = v17;
        goto LABEL_67;
      }
      v20 = v18 - 16;
      if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v18 - 16 + 64), 1u) )
      {
        v18 = *(_QWORD *)(v38 + 8);
        continue;
      }
      break;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
    KeLowerIrql(NewIrql);
    v21 = FlpNdisRequestUnderReference(v20, 0, 0, v35, (__int64)PoolWithTagPriority, v42, 0LL);
    v14 = v21;
    if ( v21 == -1073741789 )
      goto LABEL_57;
    if ( v21 < 0 )
    {
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v20 + 64), 1u);
      goto LABEL_67;
    }
    v22 = v4[2];
    v23 = v4[9];
    if ( !a2 )
    {
      v29 = 0;
      if ( v17 >= v19 )
      {
LABEL_53:
        v28 = v29 < PoolWithTagPriority[2];
        goto LABEL_54;
      }
      v30 = (_DWORD *)(v23 + 8LL * v17 + 4);
      v31 = v22 + 32LL * v17;
      while ( 2 )
      {
        if ( v29 >= PoolWithTagPriority[2] )
        {
LABEL_52:
          v9 = v43;
          v4 = a1;
          goto LABEL_53;
        }
        *(_DWORD *)v31 = *(_DWORD *)(v20 + 936);
        *(_OWORD *)(v31 + 4) = *(_OWORD *)&PoolWithTagPriority[9 * v29 + 4];
        *(_QWORD *)(v31 + 20) = *(_QWORD *)&PoolWithTagPriority[9 * v29 + 8];
        *(_DWORD *)(v31 + 28) = PoolWithTagPriority[9 * v29 + 10];
        if ( v23 )
        {
          if ( !*((_BYTE *)PoolWithTagPriority + 12) )
          {
            *((_BYTE *)v30 - 4) = 0;
            goto LABEL_49;
          }
          if ( (v29 & 1) != 0 )
          {
            *((_BYTE *)v30 - 4) = 0;
          }
          else
          {
            *((_BYTE *)v30 - 4) = 1;
LABEL_49:
            *((_BYTE *)v30 - 3) = PoolWithTagPriority[9 * v29 + 11];
            *v30 = PoolWithTagPriority[9 * v29 + 12];
            *((_BYTE *)v30 - 2) = BYTE1(PoolWithTagPriority[9 * v29 + 11]);
          }
        }
        v31 += 32LL;
        ++v17;
        ++v29;
        v30 += 2;
        if ( v17 >= v19 )
          goto LABEL_52;
        continue;
      }
    }
    v24 = 0;
    if ( v17 >= v19 )
      goto LABEL_40;
    v25 = (_DWORD *)(v23 + 8LL * v17 + 4);
    v26 = 60LL * v17 + v22 + 32;
    while ( 1 )
    {
      if ( v24 >= PoolWithTagPriority[2] )
      {
LABEL_39:
        v9 = v43;
        v4 = a1;
LABEL_40:
        v28 = v24 < PoolWithTagPriority[2];
LABEL_54:
        if ( !v28 )
        {
          RtlAcquireReadLock((volatile signed __int32 *)v9, &NewIrql);
          v32 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v20 + 64);
          v38 = *(_QWORD *)(v38 + 8);
          ExReleaseRundownProtectionCacheAwareEx(v32, 1u);
          v18 = v38;
          goto LABEL_23;
        }
LABEL_57:
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v20 + 64), 1u);
        if ( ++v36 != 10 )
        {
          ExFreePoolWithTag(PoolWithTagPriority, 0);
          v3 = a2;
          v7 = v19;
          goto LABEL_6;
        }
        v14 = -1073741823;
LABEL_67:
        ExFreePoolWithTag(PoolWithTagPriority, 0);
        return (unsigned int)v14;
      }
      *(_DWORD *)(v26 - 32) = *(_DWORD *)(v20 + 936);
      v27 = (unsigned __int64)v24 << 6;
      *(_OWORD *)(v26 - 28) = *(_OWORD *)((char *)PoolWithTagPriority + v27 + 16);
      *(_QWORD *)(v26 - 12) = *(_QWORD *)((char *)PoolWithTagPriority + v27 + 32);
      *(_DWORD *)(v26 - 4) = *(_DWORD *)((char *)PoolWithTagPriority + v27 + 40);
      *(_OWORD *)v26 = *(_OWORD *)((char *)PoolWithTagPriority + v27 + 44);
      *(_QWORD *)(v26 + 16) = *(_QWORD *)((char *)PoolWithTagPriority + v27 + 60);
      *(_DWORD *)(v26 + 24) = *(_DWORD *)((char *)PoolWithTagPriority + v27 + 68);
      if ( v23 )
      {
        if ( *((_BYTE *)PoolWithTagPriority + 12) )
        {
          if ( (v24 & 1) != 0 )
          {
            *((_BYTE *)v25 - 4) = 0;
            goto LABEL_38;
          }
          *((_BYTE *)v25 - 4) = 1;
        }
        else
        {
          *((_BYTE *)v25 - 4) = 0;
        }
        *((_BYTE *)v25 - 3) = *((_BYTE *)PoolWithTagPriority + v27 + 72);
        *v25 = *(_DWORD *)((char *)PoolWithTagPriority + v27 + 76);
      }
LABEL_38:
      v26 += 60LL;
      ++v17;
      ++v24;
      v25 += 2;
      if ( v17 >= v19 )
        goto LABEL_39;
    }
  }
  while ( 1 )
  {
    v13 = v12 - 16;
    if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v12 - 16 + 64), 1u) )
    {
      v12 = *(_QWORD *)(v12 + 8);
      goto LABEL_17;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 8));
    KeLowerIrql(NewIrql);
    v34 = 0;
    v14 = FlpNdisRequestUnderReference(v12 - 16, 0, 0, v35, (__int64)&v33, 4, &v39);
    if ( v14 != -1073741789 )
      break;
    if ( v39 < 0x10 || v34 != 1 )
    {
      v14 = -1073741262;
      goto LABEL_60;
    }
    v15 = v41;
    if ( (v39 - 16) / v40 + 20 <= v41 )
      v15 = (v39 - 16) / v40 + 20;
    v11 += v15;
    RtlAcquireReadLock((volatile signed __int32 *)v9, &NewIrql);
    v12 = *(_QWORD *)(v12 + 8);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v13 + 64), 1u);
    if ( v15 <= v47 )
      v15 = v47;
    v47 = v15;
    v10 = v9 + 24;
LABEL_17:
    if ( v12 == v10 )
    {
      v3 = a2;
      goto LABEL_19;
    }
  }
  if ( v14 >= 0 )
    v14 = -1073741823;
LABEL_60:
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v13 + 64), 1u);
  return (unsigned int)v14;
}
