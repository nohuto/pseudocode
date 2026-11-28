/*
 * XREFs of PmQueryDepends @ 0x1C00067CC
 * Callers:
 *     PmNotificationWorkItem @ 0x1C0003EA0 (PmNotificationWorkItem.c)
 * Callees:
 *     memset @ 0x1C000A640 (memset.c)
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
  __int64 ***v18; // rcx
  KIRQL v19; // r8
  __int64 *v20; // rdx
  __int64 ***v21; // rax
  __int64 *v22; // rsi
  __int64 *v23; // rax
  int v24; // eax
  _DWORD *v25; // r14
  __int64 v26; // r12
  unsigned int v27; // r14d
  _DWORD *v28; // rcx
  __int64 v29; // rsi
  _DWORD *v30; // rdi
  __int64 m; // rsi
  _DWORD *v32; // rbx
  __int64 n; // r14
  __int64 k; // rcx
  __int64 v35; // rax
  __int64 j; // rbx
  _DWORD *v37; // [rsp+20h] [rbp-38h]
  __int64 *v38; // [rsp+28h] [rbp-30h] BYREF
  __int64 ***v39; // [rsp+30h] [rbp-28h]
  _DWORD *v40; // [rsp+38h] [rbp-20h] BYREF
  __int64 v41; // [rsp+40h] [rbp-18h]
  __int64 v42; // [rsp+48h] [rbp-10h]
  int v43; // [rsp+A0h] [rbp+48h]
  unsigned int *v44; // [rsp+B0h] [rbp+58h]
  __int64 *v45; // [rsp+B8h] [rbp+60h]

  v2 = 0LL;
  v3 = 0;
  v43 = 0;
  v38 = 0LL;
  v4 = 0;
  v39 = 0LL;
  v5 = (_QWORD **)a2;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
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
        v11 = (_IRP *)a1[107];
        v40 = (_DWORD *)*(i - 6);
        v41 = a1[4];
        IoReuseIrp(v11, -1073741637);
        v12 = a1[107];
        --*(_BYTE *)(v12 + 67);
        *(_QWORD *)(v12 + 184) -= 72LL;
        v13 = a1[107];
        v14 = *(_DEVICE_OBJECT **)(*(i - 1) + 40LL);
        v15 = *(_QWORD *)(v13 + 184);
        *(_BYTE *)v15 = 15;
        *(_QWORD *)(v13 + 24) = &v40;
        *(_DWORD *)(v15 + 8) = 8;
        *(_DWORD *)(v15 + 16) = 24;
        *(_DWORD *)(v15 + 24) = 7733260;
        IoForwardIrpSynchronously(v14, (PIRP)v13);
        v4 = *(_DWORD *)(v13 + 48);
        if ( v4 < 0 )
          break;
        v16 = *v40 + v43;
        *(_QWORD *)&PoolWithTag[2 * v2 + 2] = v40;
        v2 = (unsigned int)(v2 + 1);
        v43 = v16;
      }
    }
    *PoolWithTag = v2;
    LODWORD(v2) = v43;
  }
  else
  {
    v4 = -1073741670;
  }
  v17 = KeAcquireSpinLockRaiseToDpc(a1 + 15);
  v18 = (__int64 ***)(a1 + 84);
  v19 = v17;
  v20 = (__int64 *)a1[84];
  if ( (_QWORD *)v20[1] != a1 + 84 )
    __fastfail(3u);
  v39 = (__int64 ***)(a1 + 84);
  v38 = v20;
  v20[1] = (__int64)&v38;
  *v18 = &v38;
  v21 = (__int64 ***)a1[85];
  if ( v39 != v18 || *v21 != (__int64 **)v18 )
    __fastfail(3u);
  *v21 = &v38;
  a1[85] = a1 + 84;
  *v18 = (__int64 **)v18;
  v39 = v21;
  KeReleaseSpinLock(a1 + 15, v19);
  while ( 1 )
  {
    v22 = v38;
    v45 = v38;
    if ( v38 == (__int64 *)&v38 )
      break;
    if ( (__int64 **)v38[1] != &v38 || (v23 = (__int64 *)*v38, *(__int64 **)(*v38 + 8) != v38) )
      __fastfail(3u);
    v38 = (__int64 *)*v38;
    v23[1] = (__int64)&v38;
    v24 = v2;
    v22[1] = (__int64)v22;
    *v22 = (__int64)v22;
    v25 = (_DWORD *)*(v22 - 14);
    v37 = v25;
    if ( v25 )
      v24 = v2 + *v25;
    if ( v4 < 0 )
    {
LABEL_58:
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
      v2 = (unsigned __int64)ExAllocatePoolWithTag(PagedPool, 8 * v24 + 8, 0x52526D50u);
      if ( !v2 )
        v4 = -1073741670;
      if ( v4 < 0 )
      {
        LODWORD(v2) = v43;
        goto LABEL_58;
      }
      v26 = 0LL;
      *(_DWORD *)v2 = 0;
      if ( *PoolWithTag )
      {
        v27 = 0;
        do
        {
          v28 = *(_DWORD **)&PoolWithTag[2 * v27 + 2];
          if ( v28 )
          {
            v29 = 0LL;
            if ( *v28 )
            {
              v30 = *(_DWORD **)&PoolWithTag[2 * v27 + 2];
              do
              {
                v26 = 0LL;
                if ( *(_DWORD *)v2 )
                {
                  while ( *(_QWORD *)(v2 + 8 * v26 + 8) != *(_QWORD *)&v30[2 * v29 + 2] )
                  {
                    v26 = (unsigned int)(v26 + 1);
                    if ( (unsigned int)v26 >= *(_DWORD *)v2 )
                      goto LABEL_33;
                  }
                }
                else
                {
LABEL_33:
                  ObfReferenceObject(*(PVOID *)&v30[2 * v29 + 2]);
                  *(_QWORD *)(v2 + 8 * v26 + 8) = *(_QWORD *)&v30[2 * v29 + 2];
                  ++*(_DWORD *)v2;
                }
                v29 = (unsigned int)(v29 + 1);
              }
              while ( (unsigned int)v29 < *v30 );
              PoolWithTag = v44;
            }
          }
          ++v27;
        }
        while ( v27 < *PoolWithTag );
        v22 = v45;
        v25 = v37;
      }
      if ( v25 )
      {
        for ( k = 0LL; (unsigned int)k < *v25; ++*(_DWORD *)v2 )
        {
          v35 = *(_QWORD *)&v25[2 * k + 2];
          k = (unsigned int)(k + 1);
          *(_QWORD *)(v2 + 8 * v26 + 8) = v35;
          v26 = (unsigned int)(v26 + 1);
        }
        ExFreePoolWithTag(v25, 0);
      }
      *(v22 - 14) = v2;
      LODWORD(v2) = v43;
      *((_DWORD *)v22 - 30) = v4;
    }
  }
  if ( PoolWithTag )
  {
    for ( m = 0LL; (unsigned int)m < *PoolWithTag; m = (unsigned int)(m + 1) )
    {
      v32 = *(_DWORD **)&PoolWithTag[2 * m + 2];
      if ( v32 )
      {
        for ( n = 0LL; (unsigned int)n < *v32; n = (unsigned int)(n + 1) )
          ObfDereferenceObject(*(PVOID *)&v32[2 * n + 2]);
        ExFreePoolWithTag(v32, 0);
        *(_QWORD *)&PoolWithTag[2 * m + 2] = 0LL;
      }
    }
    ExFreePoolWithTag(PoolWithTag, 0);
  }
}
