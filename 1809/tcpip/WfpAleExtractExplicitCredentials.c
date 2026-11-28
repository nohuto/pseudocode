/*
 * XREFs of WfpAleExtractExplicitCredentials @ 0x1C00DD584
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C00459B8 (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0046B08 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall WfpAleExtractExplicitCredentials(
        char *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7)
{
  void *v7; // rbx
  _QWORD *v8; // r12
  void *v9; // rsi
  void *v10; // r14
  size_t v11; // r15
  __int64 v12; // rdi
  SIZE_T v14; // rcx
  unsigned int v15; // esi
  size_t v16; // r8
  unsigned __int64 v17; // r12
  unsigned int v18; // ebx
  size_t v19; // r8
  void *v20; // rbx
  void *v22; // [rsp+20h] [rbp-20h] BYREF
  void *v23; // [rsp+28h] [rbp-18h] BYREF
  void *v24[2]; // [rsp+30h] [rbp-10h] BYREF

  v7 = 0LL;
  v8 = a7;
  v9 = 0LL;
  v10 = 0LL;
  v11 = a3;
  v12 = 0LL;
  *a5 = 0LL;
  *a7 = 0LL;
  v14 = a3 + 2;
  v22 = 0LL;
  v23 = 0LL;
  *a6 = 0LL;
  v24[0] = 0LL;
  if ( !a2 )
  {
    v17 = 0LL;
LABEL_4:
    if ( (_DWORD)v11 )
    {
      v18 = v14;
      v12 = WfpPoolAllocNonPaged(v14, 0x69436C41u, &v23);
      if ( v12 )
      {
        v7 = v23;
LABEL_15:
        v8 = a7;
        goto LABEL_16;
      }
      v19 = v18;
      v7 = v23;
      memset(v23, 0, v19);
      memmove(v7, &a1[2 * (v17 >> 1)], v11);
      *a6 = v7;
    }
    if ( !a4 )
      return v12;
    v12 = WfpPoolAllocNonPaged(a4 + 2, 0x69436C41u, v24);
    if ( !v12 )
    {
      v20 = v24[0];
      memset(v24[0], 0, a4 + 2);
      memmove(v20, &a1[2 * ((unsigned __int64)((unsigned int)v11 + a2) >> 1)], a4);
      *a7 = v20;
      return v12;
    }
    v10 = v24[0];
    goto LABEL_15;
  }
  v15 = a2 + 2;
  v12 = WfpPoolAllocNonPaged(a2 + 2, 0x69436C41u, &v22);
  if ( !v12 )
  {
    v16 = v15;
    v9 = v22;
    memset(v22, 0, v16);
    v17 = a2;
    memmove(v9, a1, a2);
    v14 = (unsigned int)(v11 + 2);
    *a5 = v9;
    goto LABEL_4;
  }
  v9 = v22;
LABEL_16:
  if ( v9 )
  {
    WfpPoolFree(&v22);
    *a5 = 0LL;
  }
  if ( v7 )
  {
    WfpPoolFree(&v23);
    *a6 = 0LL;
  }
  if ( v10 )
  {
    WfpPoolFree(v24);
    *v8 = 0LL;
  }
  WfpReportError(v12, (int)"WfpAleExtractExplicitCredentials");
  return v12;
}
