/*
 * XREFs of NtfsTelemetryReadIoPerfRegistry @ 0x1C01821E8
 * Callers:
 *     DriverEntry @ 0x1C0268944 (DriverEntry.c)
 * Callees:
 *     FsLibInitializeBucketsSettings @ 0x1C0027D6C (FsLibInitializeBucketsSettings.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsQueryValueKey @ 0x1C018340C (NtfsQueryValueKey.c)
 */

__int64 __fastcall NtfsTelemetryReadIoPerfRegistry(
        __int64 *a1,
        __int16 a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 *v10; // r13
  __int64 v12; // r15
  int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // r14
  int v16; // eax
  __int64 v17; // rsi
  int v18; // eax
  __int64 v19; // rdi
  __int64 result; // rax
  int v21; // eax
  unsigned int v22; // eax
  PVOID PoolWithTag; // rax
  unsigned int v24; // eax
  PVOID v25; // rax
  _QWORD v26[5]; // [rsp+40h] [rbp-30h] BYREF

  v10 = (__int64 *)a9;
  a9 = *(_QWORD *)a9;
  memset(v26, 0, sizeof(v26));
  v12 = a10;
  v13 = NtfsQueryValueKey(a4, a6, a5, &a9, a10);
  v14 = a9;
  if ( v13 >= 0 )
  {
    v21 = *(_DWORD *)(a9 + 12);
    if ( v21 == 4 )
    {
      v15 = *(unsigned int *)(*(unsigned int *)(a9 + 8) + a9);
      goto LABEL_3;
    }
    if ( v21 == 8 )
    {
      v15 = *(_QWORD *)(*(unsigned int *)(a9 + 8) + a9);
      goto LABEL_3;
    }
  }
  v15 = v26[3];
LABEL_3:
  if ( a7
    && (v16 = NtfsQueryValueKey(a4, a7, a5, &a9, v12), v14 = a9, v16 >= 0)
    && *(_DWORD *)(a9 + 4) == 3
    && (v22 = *(_DWORD *)(a9 + 12)) != 0
    && (v22 & 7) == 0 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, v22, 0x6554744Eu);
    v17 = (__int64)PoolWithTag;
    if ( PoolWithTag )
    {
      memmove(PoolWithTag, (const void *)(v14 + *(unsigned int *)(v14 + 8)), *(unsigned int *)(v14 + 12));
      LODWORD(v26[2]) = *(_DWORD *)(v14 + 12);
    }
  }
  else
  {
    v17 = v26[0];
  }
  if ( a8
    && (v18 = NtfsQueryValueKey(a4, a8, a5, &a9, v12), v14 = a9, v18 >= 0)
    && *(_DWORD *)(a9 + 4) == 3
    && (v24 = *(_DWORD *)(a9 + 12)) != 0
    && (v24 & 7) == 0 )
  {
    v25 = ExAllocatePoolWithTag(PagedPool, v24, 0x6554744Eu);
    v19 = (__int64)v25;
    if ( v25 )
    {
      memmove(v25, (const void *)(v14 + *(unsigned int *)(v14 + 8)), *(unsigned int *)(v14 + 12));
      HIDWORD(v26[2]) = *(_DWORD *)(v14 + 12);
    }
  }
  else
  {
    v19 = v26[1];
  }
  result = FsLibInitializeBucketsSettings(a1, a2, a3, v17, v26[2], v19, SHIDWORD(v26[2]), v15);
  *v10 = v14;
  return result;
}
