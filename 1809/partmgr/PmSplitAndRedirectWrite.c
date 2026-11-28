/*
 * XREFs of PmSplitAndRedirectWrite @ 0x1C000EDEC
 * Callers:
 *     PmSplitAndRedirect @ 0x1C000EB18 (PmSplitAndRedirect.c)
 * Callees:
 *     PmPartitionRedirect @ 0x1C000E7E8 (PmPartitionRedirect.c)
 *     PmDiskRedirect @ 0x1C00267E4 (PmDiskRedirect.c)
 */

__int64 __fastcall PmSplitAndRedirectWrite(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r15
  int v4; // ebx
  _QWORD *v6; // r12
  _QWORD *v7; // r13
  __int64 v8; // rsi
  __int64 v9; // rbp
  unsigned int v10; // edi
  KSPIN_LOCK *v11; // rax
  KIRQL v12; // al
  __int64 v13; // r15
  __int64 v14; // rax
  unsigned int v15; // r13d
  __int64 v16; // rcx
  __int64 v17; // r15
  __int64 v20; // [rsp+88h] [rbp+10h]
  __int64 v22; // [rsp+98h] [rbp+20h]

  v3 = *(_QWORD *)(a2 + 184);
  v4 = 0;
  v6 = (_QWORD *)*a3;
  v7 = a1;
  v22 = v3;
  v8 = *(_QWORD *)(v3 + 24);
  v9 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 32LL) + *(unsigned int *)(*(_QWORD *)(a2 + 8) + 44LL);
  v10 = *(_DWORD *)(v3 + 8);
  if ( (_QWORD *)*a3 != a3 )
  {
    v11 = a1 + 15;
    do
    {
      v12 = KeAcquireSpinLockRaiseToDpc(v11);
      v13 = v6[8];
      v20 = v6[7];
      KeReleaseSpinLock(v7 + 15, v12);
      v14 = v20;
      if ( v20 > v8 )
      {
        v15 = v20 - v8;
        if ( v10 <= v20 - v8 )
          v15 = v10;
        v4 = PmDiskRedirect(a1, a2, v9, v8, v15);
        if ( v4 < 0 )
          return (unsigned int)v4;
        v14 = v20;
        v9 += v15;
        v8 += v15;
        v10 -= v15;
        v7 = a1;
      }
      if ( !v10 )
        break;
      if ( v14 <= v8 )
      {
        v16 = v8 - v14;
        if ( v8 - v14 < v13 )
        {
          v17 = v13 - v16;
          if ( v10 <= v17 )
            LODWORD(v17) = v10;
          v4 = PmPartitionRedirect(v7, v6 - 8, a2, v9, v16, v17);
          if ( v4 == -1073741822 )
            v4 = PmDiskRedirect(v7, a2, v9, v8, v17);
          if ( v4 < 0 )
            return (unsigned int)v4;
          v9 += (unsigned int)v17;
          v8 += (unsigned int)v17;
          v10 -= v17;
        }
      }
      if ( !v10 )
        break;
      v6 = (_QWORD *)*v6;
      v11 = v7 + 15;
    }
    while ( v6 != a3 );
    v3 = v22;
  }
  if ( v10 )
    v4 = PmDiskRedirect(v7, a2, v9, v8, v10);
  if ( v4 >= 0 && *(_DWORD *)(a2 + 56) != *(_DWORD *)(v3 + 8) )
    return (unsigned int)-1073741595;
  return (unsigned int)v4;
}
