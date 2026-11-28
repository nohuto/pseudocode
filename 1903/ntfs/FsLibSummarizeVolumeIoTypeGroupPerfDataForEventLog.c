/*
 * XREFs of FsLibSummarizeVolumeIoTypeGroupPerfDataForEventLog @ 0x1C0154734
 * Callers:
 *     FsLibSummarizeVolumePerfDataForEventLog @ 0x1C01545E0 (FsLibSummarizeVolumePerfDataForEventLog.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0030000 (memset.c)
 */

void *__fastcall FsLibSummarizeVolumeIoTypeGroupPerfDataForEventLog(__int64 a1, __int64 a2, _WORD *a3)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  char *v5; // r9
  _WORD *v6; // r13
  unsigned int v8; // edx
  unsigned int v9; // r12d
  unsigned int v10; // r14d
  __int16 v11; // r15
  void *v12; // rcx
  unsigned int v13; // ebp
  unsigned int v14; // edi
  unsigned int i; // r13d
  unsigned int v17; // [rsp+20h] [rbp-78h]
  unsigned int v18; // [rsp+24h] [rbp-74h]
  void *v19; // [rsp+28h] [rbp-70h]
  char *v20; // [rsp+30h] [rbp-68h]
  void (__fastcall *v21)(void *, char *, _QWORD); // [rsp+38h] [rbp-60h]
  __int64 (__fastcall *v22)(__int64, void *); // [rsp+40h] [rbp-58h]
  __int16 v24; // [rsp+A8h] [rbp+10h]

  v3 = *(_QWORD *)(a2 + 24);
  v4 = a1;
  v5 = *(char **)(a2 + 16);
  v6 = a3;
  v20 = v5;
  v8 = *(unsigned __int16 *)(v3 + 10);
  v9 = *(unsigned __int16 *)(v3 + 12) + 1;
  v21 = *(void (__fastcall **)(void *, char *, _QWORD))(v3 + 64);
  v10 = *(unsigned __int16 *)(v3 + 14) + 1;
  v22 = *(__int64 (__fastcall **)(__int64, void *))(v3 + 72);
  v11 = 0;
  v12 = *(void **)(a1 + 8);
  v13 = 0;
  v19 = v12;
  v18 = v8;
  v17 = v10;
  v24 = 0;
  *a3 = 0;
  if ( v8 )
  {
    do
    {
      v14 = 0;
      if ( v10 )
      {
        do
        {
          memset(v12, 0, **(unsigned __int16 **)(a2 + 24));
          if ( v9 )
          {
            for ( i = 0; i < v9; ++i )
              v21(
                v19,
                &v20[(v14
                    + i * *(unsigned __int16 *)(*(_QWORD *)(a2 + 24) + 8LL)
                    + v13 * *(unsigned __int16 *)(*(_QWORD *)(a2 + 24) + 6LL))
                   * **(unsigned __int16 **)(a2 + 24)],
                0LL);
            v4 = a1;
            v10 = v17;
            v11 = v24;
            v6 = a3;
          }
          if ( v22(v4 + 80, v19) > 0 )
          {
            *(_WORD *)(*(_QWORD *)(v4 + 120) + 2LL * (unsigned __int16)(*(_WORD *)(v4 + 128))++) = v11;
            ++*v6;
          }
          v12 = v19;
          ++v11;
          ++v14;
          v24 = v11;
        }
        while ( v14 < v10 );
        v8 = v18;
      }
      ++v13;
    }
    while ( v13 < v8 );
    v5 = v20;
  }
  return memset(v5, 0, *(unsigned int *)(*(_QWORD *)(a2 + 24) + 40LL));
}
