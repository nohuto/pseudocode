/*
 * XREFs of IppPopulateNetworkTable @ 0x1C00DB28C
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C00A7A80 (IppUpdateNetworkStateWorker.c)
 * Callees:
 *     FallbackLoad @ 0x1C00DB4E8 (FallbackLoad.c)
 *     IppAddNetworkTableEntry @ 0x1C00DB580 (IppAddNetworkTableEntry.c)
 */

__int64 IppPopulateNetworkTable()
{
  __int64 v0; // rbx
  unsigned int v1; // edi
  KIRQL i; // r14
  __int64 v3; // r15
  __int64 v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // edi
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rbx
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v12; // rdx
  int v13; // r8d
  int v14; // [rsp+20h] [rbp-60h]
  __int64 v15; // [rsp+28h] [rbp-58h]
  int v16; // [rsp+30h] [rbp-50h]
  __int64 v17; // [rsp+38h] [rbp-48h]
  int v18; // [rsp+40h] [rbp-40h]
  __int64 v19; // [rsp+48h] [rbp-38h]
  int v20; // [rsp+50h] [rbp-30h]
  __int128 v21; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v22; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v23; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v24; // [rsp+D0h] [rbp+50h] BYREF

  v24 = 0LL;
  v23 = 0LL;
  v22 = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, off_1C01F3020, 28LL, &v24, 16, &v23, 48080, 0LL, 0, 0LL, 0, &v22, 0) >= 0 )
  {
    v0 = MEMORY[0xFFFFF78000000014];
    v1 = 0;
    for ( i = KeAcquireSpinLockRaiseToDpc(&qword_1C0207028); v1 < v22; ++v1 )
    {
      v3 = 48080LL * v1;
      if ( v0 / 10000 - *(_QWORD *)(v3 + v23 + 8) / 10000LL <= 2592000000LL )
      {
        v21 = *(_OWORD *)(v24 + 16LL * v1);
        v4 = IppAddNetworkTableEntry(&v21, 0xFFFFFFFFLL);
        if ( !v4 )
        {
          KeReleaseSpinLock(&qword_1C0207028, i);
          return NsiFreeTable(v24, v23, 0LL, 0LL, v14, v15, v16, v17, v18, v19, v20);
        }
        v5 = *(_QWORD *)(v4 + 80);
        *(_OWORD *)(v4 + 64) = *(_OWORD *)(v3 + v23 + 48016);
        if ( v5 )
          FallbackLoad(v5, v3 + v23 + 48032, v4 + 24);
      }
    }
    KeReleaseSpinLock(&qword_1C0207028, i);
    v6 = 0;
    if ( v22 )
    {
      v7 = (__int64)((unsigned __int128)(v0 * (__int128)0x346DC5D63886594BLL) >> 64) >> 11;
      v8 = (v7 >> 63) + v7;
      do
      {
        v9 = v23 + 48080LL * v6;
        if ( (__int64)(v8 - *(_QWORD *)(v9 + 8) / 10000LL) > 2592000000LL )
        {
          v12 = 3LL;
          v13 = v24 + 16 * v6;
          LODWORD(v17) = 0;
          v16 = 0;
        }
        else
        {
          v10 = *(_QWORD *)(v9 + 48024);
          if ( !v10 || (__int64)(v8 - v10 / 10000) <= 2592000000LL )
            goto LABEL_13;
          v12 = 2LL;
          v13 = v24 + 16 * v6;
          *(_WORD *)(v9 + 48016) = -1;
          LODWORD(v17) = 48080;
          *(_QWORD *)(v9 + 48024) = 0LL;
          v16 = v9;
        }
        LODWORD(v15) = 16;
        v14 = v13;
        NsiSetAllParameters(0LL, v12, off_1C01F3020);
LABEL_13:
        ++v6;
      }
      while ( v6 < v22 );
    }
  }
  return NsiFreeTable(v24, v23, 0LL, 0LL, v14, v15, v16, v17, v18, v19, v20);
}
