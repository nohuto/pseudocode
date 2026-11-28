/*
 * XREFs of NtfsQueryInformationForCreate @ 0x1C01B8658
 * Callers:
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsFillNetworkOpenInfo @ 0x1C000B490 (NtfsFillNetworkOpenInfo.c)
 *     NtfsQueryCaseSensitiveInfo @ 0x1C01B85E4 (NtfsQueryCaseSensitiveInfo.c)
 *     NtfsQueryStatInfo @ 0x1C01B87D0 (NtfsQueryStatInfo.c)
 *     NtfsQueryStatLxInfo @ 0x1C01B89C4 (NtfsQueryStatLxInfo.c)
 */

__int64 __fastcall NtfsQueryInformationForCreate(__int64 a1, __int64 a2, __int64 a3)
{
  int *v3; // rax
  int v5; // r8d
  __int64 v6; // rdi
  int StatLxInfo; // esi
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  _DWORD *v12; // rax
  __int64 v13; // rcx
  int v15; // [rsp+60h] [rbp+18h] BYREF

  v3 = *(int **)(a3 + 128);
  v5 = *(_DWORD *)(a3 + 136);
  v6 = 0LL;
  StatLxInfo = 0;
  v15 = *v3;
  v9 = v5 - 34;
  if ( !v9 )
  {
    NtfsFillNetworkOpenInfo(a2, a3, 0LL, *(_QWORD **)(a3 + 120), *(_QWORD *)(a3 + 88), 0LL);
    v13 = 56LL;
    goto LABEL_14;
  }
  v10 = v9 - 34;
  if ( !v10 )
  {
    NtfsQueryStatInfo(
      a2,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 160) + 8LL) + 8LL) + 32,
      0,
      *(_QWORD *)(a3 + 88),
      *(_QWORD *)(a3 + 120),
      (__int64)&v15,
      0LL);
    v13 = 72LL;
    goto LABEL_14;
  }
  v11 = v10 - 2;
  if ( !v11 )
  {
    StatLxInfo = NtfsQueryStatLxInfo(
                   a2,
                   (unsigned int)*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 160) + 8LL) + 8LL) + 32,
                   0,
                   *(_QWORD *)(a3 + 88),
                   *(_QWORD *)(a3 + 120),
                   (__int64)&v15,
                   0LL,
                   0);
    if ( StatLxInfo < 0 )
      return (unsigned int)StatLxInfo;
    v13 = 96LL;
LABEL_14:
    *(_QWORD *)(a1 + 56) = v13;
    **(_DWORD **)(a3 + 128) = v13;
    return (unsigned int)StatLxInfo;
  }
  if ( v11 == 1 )
  {
    StatLxInfo = NtfsQueryCaseSensitiveInfo(a1, *(_QWORD *)(a3 + 88), *(_DWORD **)(a3 + 120), &v15);
    v12 = *(_DWORD **)(a3 + 128);
    if ( StatLxInfo < 0 )
    {
      *v12 = 0;
    }
    else
    {
      *v12 -= v15;
      v6 = **(unsigned int **)(a3 + 128);
    }
    *(_QWORD *)(a1 + 56) = v6;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)StatLxInfo;
}
