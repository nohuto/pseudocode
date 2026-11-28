/*
 * XREFs of NtfsTelemetryReadIoPerfRegistry @ 0x1C01A6880
 * Callers:
 *     DriverEntry @ 0x1C0293A44 (DriverEntry.c)
 * Callees:
 *     FsLibInitializeBucketsSettings @ 0x1C0012DE0 (FsLibInitializeBucketsSettings.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     NtfsQueryValueKeyWithFallBack @ 0x1C01A7F1C (NtfsQueryValueKeyWithFallBack.c)
 */

_QWORD *__fastcall NtfsTelemetryReadIoPerfRegistry(
        __int64 *a1,
        __int16 a2,
        __int16 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10,
        __int64 a11)
{
  int ValueKeyWithFallBack; // eax
  _DWORD *v13; // rbx
  __int64 v14; // r14
  int v15; // eax
  __int64 v16; // rsi
  int v17; // eax
  __int64 v18; // rdi
  _QWORD *result; // rax
  int v20; // eax
  unsigned int v21; // eax
  PVOID PoolWithTag; // rax
  unsigned int v23; // eax
  PVOID v24; // rax
  _DWORD *v25; // [rsp+40h] [rbp-30h] BYREF
  __int128 v26; // [rsp+48h] [rbp-28h]
  __int128 v27; // [rsp+58h] [rbp-18h]

  v25 = (_DWORD *)*a10;
  v26 = 0LL;
  v27 = 0LL;
  ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(a4, a5, a7, a6, (__int64)&v25, a11);
  v13 = v25;
  if ( ValueKeyWithFallBack >= 0 )
  {
    v20 = v25[3];
    if ( v20 == 4 )
    {
      v14 = *(unsigned int *)((char *)v25 + (unsigned int)v25[2]);
      goto LABEL_3;
    }
    if ( v20 == 8 )
    {
      v14 = *(_QWORD *)((char *)v25 + (unsigned int)v25[2]);
      goto LABEL_3;
    }
  }
  v14 = *((_QWORD *)&v27 + 1);
LABEL_3:
  if ( a8
    && (v15 = NtfsQueryValueKeyWithFallBack(a4, a5, a8, a6, (__int64)&v25, a11), v13 = v25, v15 >= 0)
    && v25[1] == 3
    && (v21 = v25[3]) != 0
    && (v21 & 7) == 0 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PoolType, v21, 0x6554744Eu);
    v16 = (__int64)PoolWithTag;
    if ( PoolWithTag )
    {
      memmove(PoolWithTag, (char *)v13 + (unsigned int)v13[2], (unsigned int)v13[3]);
      LODWORD(v27) = v13[3];
    }
  }
  else
  {
    v16 = v26;
  }
  if ( a9
    && (v17 = NtfsQueryValueKeyWithFallBack(a4, a5, a9, a6, (__int64)&v25, a11), v13 = v25, v17 >= 0)
    && v25[1] == 3
    && (v23 = v25[3]) != 0
    && (v23 & 7) == 0 )
  {
    v24 = ExAllocatePoolWithTag(PoolType, v23, 0x6554744Eu);
    v18 = (__int64)v24;
    if ( v24 )
    {
      memmove(v24, (char *)v13 + (unsigned int)v13[2], (unsigned int)v13[3]);
      DWORD1(v27) = v13[3];
    }
  }
  else
  {
    v18 = *((_QWORD *)&v26 + 1);
  }
  FsLibInitializeBucketsSettings(a1, a2, a3, v16, v27, v18, SDWORD1(v27), v14);
  result = a10;
  *a10 = v13;
  return result;
}
