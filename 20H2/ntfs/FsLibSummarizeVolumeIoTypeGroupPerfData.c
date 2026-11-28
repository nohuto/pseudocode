/*
 * XREFs of FsLibSummarizeVolumeIoTypeGroupPerfData @ 0x1C014CD38
 * Callers:
 *     FsLibSummarizeVolumePerfData @ 0x1C014CA68 (FsLibSummarizeVolumePerfData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 */

void *__fastcall FsLibSummarizeVolumeIoTypeGroupPerfData(
        __int64 a1,
        char *a2,
        __int64 a3,
        unsigned int a4,
        _BYTE *a5,
        _WORD *a6)
{
  __int64 v6; // rax
  __int64 v7; // rbp
  unsigned int v10; // r12d
  unsigned int v11; // ebx
  unsigned int v12; // r13d
  void *v13; // rcx
  unsigned int v14; // esi
  char *v15; // r14
  __int64 v16; // rcx
  __int64 v17; // r14
  unsigned __int16 v18; // si
  int v19; // r12d
  int v20; // ebx
  __int64 v21; // rcx
  void *v23; // [rsp+20h] [rbp-68h]
  void (__fastcall *v24)(char *, char *, __int64); // [rsp+28h] [rbp-60h]
  __int64 v25; // [rsp+30h] [rbp-58h]
  __int64 (__fastcall *v26)(__int64, void *); // [rsp+38h] [rbp-50h]
  __int64 v27; // [rsp+40h] [rbp-48h]
  __int64 v29; // [rsp+90h] [rbp+8h]
  __int16 v30; // [rsp+A0h] [rbp+18h]
  __int64 v31; // [rsp+A0h] [rbp+18h]

  v6 = *(_QWORD *)(a3 + 24);
  v7 = a1;
  v10 = a4;
  v11 = 1;
  v12 = *(unsigned __int16 *)(v6 + 2);
  v24 = *(void (__fastcall **)(char *, char *, __int64))(v6 + 64);
  v26 = *(__int64 (__fastcall **)(__int64, void *))(v6 + 72);
  v27 = *(_QWORD *)(a3 + 16);
  v25 = *(_QWORD *)(a3 + 8);
  v13 = *(void **)(a1 + 8);
  v23 = v13;
  v30 = *(_WORD *)(v6 + 2);
  if ( a4 > 1 )
  {
    do
    {
      v14 = 0;
      v15 = &a2[v11 * *(_DWORD *)(*(_QWORD *)(a3 + 24) + 40LL)];
      if ( v12 )
      {
        do
        {
          v16 = v14 * **(unsigned __int16 **)(a3 + 24);
          v24(&a2[v16], &v15[v16], 0LL);
          ++v14;
        }
        while ( v14 < v12 );
        v10 = a4;
      }
      ++v11;
    }
    while ( v11 < v10 );
    v7 = a1;
    LOWORD(v12) = v30;
    v13 = v23;
  }
  v17 = 0LL;
  v18 = 0;
  *a6 = 0;
  if ( (_WORD)v12 )
  {
    v19 = 0;
    do
    {
      v20 = **(unsigned __int16 **)(a3 + 24);
      memset(v13, 0, **(unsigned __int16 **)(a3 + 24));
      v29 = (unsigned int)(v19 * v20);
      v24((char *)v23, &a2[v29], v29 + v25);
      v31 = v26(v7 + 16, v23);
      if ( v31 > 0 )
      {
        v24((char *)(v27 + v29), (char *)v23, 0LL);
        v17 += v31;
        *(_WORD *)(*(_QWORD *)(v7 + 56) + 2LL * (unsigned __int16)(*(_WORD *)(v7 + 64))++) = v18;
        ++*a6;
      }
      v13 = v23;
      ++v18;
      ++v19;
    }
    while ( v18 < (unsigned __int16)v12 );
  }
  v21 = *(_QWORD *)(a3 + 24);
  if ( v17 > *(_QWORD *)(v21 + 48) )
    *a5 = 1;
  return memmove(*(void **)(a3 + 8), a2, *(unsigned int *)(v21 + 40));
}
