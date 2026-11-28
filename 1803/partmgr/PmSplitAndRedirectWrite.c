/*
 * XREFs of PmSplitAndRedirectWrite @ 0x1C000D7E0
 * Callers:
 *     PmSplitAndRedirect @ 0x1C000D524 (PmSplitAndRedirect.c)
 * Callees:
 *     PmPartitionRedirect @ 0x1C000D21C (PmPartitionRedirect.c)
 *     PmDiskRedirect @ 0x1C0025314 (PmDiskRedirect.c)
 */

__int64 __fastcall PmSplitAndRedirectWrite(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r14
  int v4; // ebx
  _QWORD *v6; // r12
  __int64 v7; // rsi
  __int64 v8; // rbp
  unsigned int v9; // edi
  KSPIN_LOCK *v10; // rax
  KIRQL v11; // al
  __int64 v12; // r13
  __int64 v13; // r14
  __int64 v14; // r13
  __int64 v15; // rcx
  __int64 v16; // r14
  __int64 v18; // [rsp+30h] [rbp-58h]
  _QWORD *v19; // [rsp+90h] [rbp+8h]
  KSPIN_LOCK *SpinLock; // [rsp+98h] [rbp+10h]
  __int64 v22; // [rsp+A8h] [rbp+20h]

  v19 = a1;
  v3 = *(_QWORD *)(a2 + 184);
  v4 = 0;
  v6 = (_QWORD *)*a3;
  v18 = v3;
  v7 = *(_QWORD *)(v3 + 24);
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 32LL) + *(unsigned int *)(*(_QWORD *)(a2 + 8) + 44LL);
  v9 = *(_DWORD *)(v3 + 8);
  if ( (_QWORD *)*a3 != a3 )
  {
    v10 = a1 + 15;
    SpinLock = a1 + 15;
    do
    {
      v11 = KeAcquireSpinLockRaiseToDpc(v10);
      v12 = v6[7];
      v13 = v6[8];
      v22 = v12;
      KeReleaseSpinLock(SpinLock, v11);
      if ( v12 > v7 )
      {
        v14 = v12 - v7;
        if ( v9 <= v14 )
          LODWORD(v14) = v9;
        v4 = PmDiskRedirect(v19, a2, v8, v7, v14);
        if ( v4 < 0 )
          return (unsigned int)v4;
        v8 += (unsigned int)v14;
        v7 += (unsigned int)v14;
        v9 -= v14;
        v12 = v22;
      }
      if ( !v9 )
        break;
      if ( v12 <= v7 )
      {
        v15 = v7 - v12;
        if ( v7 - v12 < v13 )
        {
          v16 = v13 - v15;
          if ( v9 <= v16 )
            LODWORD(v16) = v9;
          v4 = PmPartitionRedirect(v19, v6 - 8, a2, v8, v15, v16);
          if ( v4 == -1073741822 )
            v4 = PmDiskRedirect(v19, a2, v8, v7, v16);
          if ( v4 < 0 )
            return (unsigned int)v4;
          v8 += (unsigned int)v16;
          v7 += (unsigned int)v16;
          v9 -= v16;
        }
      }
      if ( !v9 )
        break;
      v6 = (_QWORD *)*v6;
      v10 = SpinLock;
    }
    while ( v6 != a3 );
    a1 = v19;
    v3 = v18;
  }
  if ( v9 )
    v4 = PmDiskRedirect(a1, a2, v8, v7, v9);
  if ( v4 >= 0 && *(_DWORD *)(a2 + 56) != *(_DWORD *)(v3 + 8) )
    return (unsigned int)-1073741595;
  return (unsigned int)v4;
}
