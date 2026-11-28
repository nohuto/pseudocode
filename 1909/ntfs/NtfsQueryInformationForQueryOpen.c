/*
 * XREFs of NtfsQueryInformationForQueryOpen @ 0x1C011E2C0
 * Callers:
 *     NtfsCommonCreate @ 0x1C0127320 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsFillNetworkOpenInfo @ 0x1C001AC04 (NtfsFillNetworkOpenInfo.c)
 *     NtfsQueryStatInfo @ 0x1C0133C10 (NtfsQueryStatInfo.c)
 *     NtfsQueryCaseSensitiveInfo @ 0x1C014601C (NtfsQueryCaseSensitiveInfo.c)
 *     NtfsQueryStatLxInfo @ 0x1C01E7CF4 (NtfsQueryStatLxInfo.c)
 */

__int64 __fastcall NtfsQueryInformationForQueryOpen(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rax
  int v5; // r8d
  __int64 v6; // rdi
  int StatLxInfo; // esi
  int v9; // r8d
  __int64 v10; // rcx
  int v12; // r8d
  int v13; // r8d
  _DWORD *v14; // rax
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  v3 = *(_DWORD **)(a3 + 144);
  v5 = *(_DWORD *)(a3 + 152);
  v6 = 0LL;
  StatLxInfo = 0;
  LODWORD(v15) = *v3;
  v9 = v5 - 34;
  if ( !v9 )
  {
    NtfsFillNetworkOpenInfo(a1, a3, 0LL, *(_QWORD **)(a3 + 136), *(_QWORD *)(a3 + 104), 0LL);
    v10 = 56LL;
LABEL_3:
    *(_QWORD *)(a2 + 56) = v10;
    **(_DWORD **)(a3 + 144) = v10;
    return (unsigned int)StatLxInfo;
  }
  v12 = v9 - 34;
  if ( !v12 )
  {
    NtfsQueryStatInfo(
      a1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 32,
      0,
      *(_QWORD *)(a3 + 104),
      *(void **)(a3 + 136),
      (__int64)&v15,
      0LL,
      1);
    v10 = 72LL;
    goto LABEL_3;
  }
  v13 = v12 - 2;
  if ( !v13 )
  {
    StatLxInfo = NtfsQueryStatLxInfo(
                   a1,
                   (unsigned int)*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 32,
                   0,
                   *(_QWORD *)(a3 + 104),
                   *(_QWORD *)(a3 + 136),
                   (__int64)&v15,
                   0LL);
    if ( StatLxInfo < 0 )
      return (unsigned int)StatLxInfo;
    v10 = 96LL;
    goto LABEL_3;
  }
  if ( v13 == 1 )
  {
    StatLxInfo = NtfsQueryCaseSensitiveInfo(
                   a1,
                   a2,
                   *(_QWORD *)(a3 + 104),
                   a3,
                   0LL,
                   *(_QWORD *)(a3 + 136),
                   (__int64)&v15);
    v14 = *(_DWORD **)(a3 + 144);
    if ( StatLxInfo < 0 )
    {
      *v14 = 0;
    }
    else
    {
      *v14 -= v15;
      v6 = **(unsigned int **)(a3 + 144);
    }
    *(_QWORD *)(a2 + 56) = v6;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)StatLxInfo;
}
