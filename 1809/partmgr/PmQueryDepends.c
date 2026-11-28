/*
 * XREFs of PmQueryDepends @ 0x1C0004A4C
 * Callers:
 *     PmNotificationWorkItem @ 0x1C0002000 (PmNotificationWorkItem.c)
 * Callees:
 *     memset @ 0x1C000B940 (memset.c)
 */

void __fastcall PmQueryDepends(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v2; // r15
  int v3; // r8d
  int v4; // r13d
  _QWORD **v5; // rsi
  int v7; // ecx
  SIZE_T v8; // rbx
  unsigned int *PoolWithTag; // rdi
  _QWORD *i; // r14
  _IRP *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rbx
  _DEVICE_OBJECT *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  KIRQL v17; // al
  __int64 ***v18; // rdx
  KIRQL v19; // r8
  __int64 *v20; // rcx
  __int64 ***v21; // rax
  __int64 *v22; // rsi
  __int64 *v23; // rax
  int v24; // eax
  _DWORD *v25; // r14
  __int64 v26; // r12
  unsigned int v27; // esi
  unsigned int *v28; // r13
  unsigned int v29; // edi
  __int64 m; // rsi
  _DWORD *v31; // rbx
  __int64 n; // r14
  __int64 k; // rcx
  __int64 v34; // rax
  __int64 j; // rbx
  __int64 *v36; // [rsp+20h] [rbp-38h]
  __int64 *v37; // [rsp+28h] [rbp-30h] BYREF
  __int64 ***v38; // [rsp+30h] [rbp-28h]
  _DWORD *v39; // [rsp+38h] [rbp-20h] BYREF
  __int64 v40; // [rsp+40h] [rbp-18h]
  __int64 v41; // [rsp+48h] [rbp-10h]
  int v42; // [rsp+A0h] [rbp+48h]
  int v43; // [rsp+B0h] [rbp+58h]
  unsigned int *v44; // [rsp+B8h] [rbp+60h]

  v2 = 0LL;
  v3 = 0;
  v42 = 0;
  v37 = 0LL;
  v4 = 0;
  v38 = 0LL;
  v5 = (_QWORD **)a2;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  while ( 1 )
  {
    a2 = (_QWORD *)*a2;
    if ( a2 == v5 )
      break;
    v7 = v3 + 1;
    if ( !*(a2 - 1) )
      v7 = v3;
    v3 = v7;
  }
  v8 = (unsigned int)(8 * v3 + 8);
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PagedPool, v8, 0x52526D50u);
  v44 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, (unsigned int)v8);
    for ( i = *v5; i != v5; i = (_QWORD *)*i )
    {
      if ( *(i - 1) )
      {
        v11 = (_IRP *)a1[106];
        v39 = (_DWORD *)*(i - 6);
        v40 = a1[4];
        IoReuseIrp(v11, -1073741637);
        v12 = a1[106];
        --*(_BYTE *)(v12 + 67);
        *(_QWORD *)(v12 + 184) -= 72LL;
        v13 = a1[106];
        v14 = *(_DEVICE_OBJECT **)(*(i - 1) + 40LL);
        v15 = *(_QWORD *)(v13 + 184);
        *(_BYTE *)v15 = 15;
        *(_QWORD *)(v13 + 24) = &v39;
        *(_DWORD *)(v15 + 8) = 8;
        *(_DWORD *)(v15 + 16) = 24;
        *(_DWORD *)(v15 + 24) = 7733260;
        IoForwardIrpSynchronously(v14, (PIRP)v13);
        v4 = *(_DWORD *)(v13 + 48);
        if ( v4 < 0 )
          break;
        v16 = *v39 + v42;
        *(_QWORD *)&PoolWithTag[2 * v2 + 2] = v39;
        v2 = (unsigned int)(v2 + 1);
        v42 = v16;
      }
    }
    *PoolWithTag = v2;
    LODWORD(v2) = v42;
  }
  else
  {
    v4 = -1073741670;
  }
  v17 = KeAcquireSpinLockRaiseToDpc(a1 + 15);
  v18 = (__int64 ***)(a1 + 83);
  v19 = v17;
  v20 = (__int64 *)a1[83];
  if ( (_QWORD *)v20[1] != a1 + 83
    || (v38 = (__int64 ***)(a1 + 83),
        v37 = v20,
        v20[1] = (__int64)&v37,
        *v18 = &v37,
        v21 = (__int64 ***)a1[84],
        v38 != v18)
    || *v21 != (__int64 **)v18 )
  {
LABEL_62:
    __fastfail(3u);
  }
  *v21 = &v37;
  a1[84] = a1 + 83;
  *v18 = (__int64 **)v18;
  v38 = v21;
  KeReleaseSpinLock(a1 + 15, v19);
  while ( 1 )
  {
    v22 = v37;
    v36 = v37;
    if ( v37 == (__int64 *)&v37 )
      break;
    if ( (__int64 **)v37[1] != &v37 )
      goto LABEL_62;
    v23 = (__int64 *)*v37;
    if ( *(__int64 **)(*v37 + 8) != v37 )
      goto LABEL_62;
    v37 = (__int64 *)*v37;
    v23[1] = (__int64)&v37;
    v24 = v2;
    v22[1] = (__int64)v22;
    *v22 = (__int64)v22;
    v25 = (_DWORD *)*(v22 - 14);
    if ( v25 )
      v24 = v2 + *v25;
    if ( v4 < 0 )
    {
LABEL_57:
      if ( v25 )
      {
        for ( j = 0LL; (unsigned int)j < *v25; j = (unsigned int)(j + 1) )
          ObfDereferenceObject(*(PVOID *)&v25[2 * j + 2]);
        ExFreePoolWithTag(v25, 0);
      }
      *(v22 - 14) = 0LL;
      *((_DWORD *)v22 - 30) = v4;
    }
    else
    {
      v2 = (unsigned __int64)ExAllocatePoolWithTag(PagedPool, 8 * v24 + 8LL, 0x52526D50u);
      if ( !v2 )
        v4 = -1073741670;
      v43 = v4;
      if ( v4 < 0 )
      {
        LODWORD(v2) = v42;
        goto LABEL_57;
      }
      v26 = 0LL;
      *(_DWORD *)v2 = 0;
      if ( *PoolWithTag )
      {
        v27 = 0;
        do
        {
          v28 = *(unsigned int **)&PoolWithTag[2 * v27 + 2];
          if ( v28 && *v28 )
          {
            v29 = 0;
            do
            {
              v26 = 0LL;
              if ( *(_DWORD *)v2 )
              {
                while ( *(_QWORD *)(v2 + 8 * v26 + 8) != *(_QWORD *)&v28[2 * v29 + 2] )
                {
                  v26 = (unsigned int)(v26 + 1);
                  if ( (unsigned int)v26 >= *(_DWORD *)v2 )
                    goto LABEL_33;
                }
              }
              else
              {
LABEL_33:
                ObfReferenceObject(*(PVOID *)&v28[2 * v29 + 2]);
                *(_QWORD *)(v2 + 8 * v26 + 8) = *(_QWORD *)&v28[2 * v29 + 2];
                ++*(_DWORD *)v2;
              }
              ++v29;
            }
            while ( v29 < *v28 );
            PoolWithTag = v44;
          }
          ++v27;
        }
        while ( v27 < *PoolWithTag );
        v22 = v36;
        v4 = v43;
      }
      if ( v25 )
      {
        for ( k = 0LL; (unsigned int)k < *v25; ++*(_DWORD *)v2 )
        {
          v34 = *(_QWORD *)&v25[2 * k + 2];
          k = (unsigned int)(k + 1);
          *(_QWORD *)(v2 + 8 * v26 + 8) = v34;
          v26 = (unsigned int)(v26 + 1);
        }
        ExFreePoolWithTag(v25, 0);
      }
      *(v22 - 14) = v2;
      LODWORD(v2) = v42;
      *((_DWORD *)v22 - 30) = v4;
    }
  }
  if ( PoolWithTag )
  {
    for ( m = 0LL; (unsigned int)m < *PoolWithTag; m = (unsigned int)(m + 1) )
    {
      v31 = *(_DWORD **)&PoolWithTag[2 * m + 2];
      if ( v31 )
      {
        for ( n = 0LL; (unsigned int)n < *v31; n = (unsigned int)(n + 1) )
          ObfDereferenceObject(*(PVOID *)&v31[2 * n + 2]);
        ExFreePoolWithTag(v31, 0);
        *(_QWORD *)&PoolWithTag[2 * m + 2] = 0LL;
      }
    }
    ExFreePoolWithTag(PoolWithTag, 0);
  }
}
