/*
 * XREFs of WfpAlepCopyPeerTokenInformation @ 0x1C013E038
 * Callers:
 *     WfpAleDuplicateAleIpsecContext @ 0x1C012F454 (WfpAleDuplicateAleIpsecContext.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0005828 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0005F3C (WfpPoolFree.c)
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpAleAcquireTokenInformation @ 0x1C001AEE8 (WfpAleAcquireTokenInformation.c)
 *     WfpAleDecrementWaitRef @ 0x1C00674F4 (WfpAleDecrementWaitRef.c)
 */

__int64 __fastcall WfpAlepCopyPeerTokenInformation(unsigned int *a1, _QWORD *a2)
{
  __int64 v4; // rax
  char *v5; // rsi
  __int64 v6; // rbx
  __int64 *v7; // r15
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rbp
  char *v14; // [rsp+50h] [rbp+18h] BYREF

  v14 = 0LL;
  v4 = WfpPoolAllocNonPaged(0x10uLL, 0x54506C41u, &v14);
  v5 = v14;
  v6 = v4;
  if ( !v4 )
  {
    v7 = (__int64 *)(v14 + 8);
    *(_DWORD *)v14 = *a1;
    v6 = WfpPoolAllocNonPaged(32LL * *a1, 0x54506C41u, (_QWORD *)v5 + 1);
    if ( !v6 )
    {
      v8 = 0LL;
      if ( !*a1 )
      {
LABEL_6:
        *a2 = v5;
        return v6;
      }
      while ( 1 )
      {
        v9 = *((_QWORD *)a1 + 1);
        v10 = *v7;
        v11 = 32LL * (unsigned int)v8;
        *(_OWORD *)(v11 + v10) = *(_OWORD *)(v11 + v9);
        *(_QWORD *)(v11 + v10 + 16) = *(_QWORD *)(v11 + v9 + 16);
        v6 = WfpAleAcquireTokenInformation(v11 + *v7 + 16, (_QWORD *)(v11 + *v7 + 24));
        if ( v6 )
          break;
        v8 = (unsigned int)(v8 + 1);
        if ( (unsigned int)v8 >= *a1 )
          goto LABEL_6;
      }
      if ( (_DWORD)v8 )
      {
        v12 = 0LL;
        do
        {
          WfpAleDecrementWaitRef(*(_QWORD *)(*v7 + v12 + 24) + 32LL);
          v12 += 32LL;
          --v8;
        }
        while ( v8 );
      }
    }
  }
  if ( v5 )
  {
    if ( *((_QWORD *)v5 + 1) )
      WfpPoolFree((void **)v5 + 1);
    WfpPoolFree((void **)&v14);
  }
  if ( v6 )
    WfpReportError(v6, (int)"WfpAlepCopyPeerTokenInformation");
  return v6;
}
