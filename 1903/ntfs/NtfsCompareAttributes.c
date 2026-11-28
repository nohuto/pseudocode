/*
 * XREFs of NtfsCompareAttributes @ 0x1C004C434
 * Callers:
 *     NtfsSortFileRecord @ 0x1C004EB50 (NtfsSortFileRecord.c)
 * Callees:
 *     memcmp @ 0x1C002FB70 (memcmp.c)
 *     NtfsCollateNames @ 0x1C0139E00 (NtfsCollateNames.c)
 */

int __fastcall NtfsCompareAttributes(__int64 a1, __int64 a2, __int64 a3)
{
  int result; // eax
  const void *v6; // rcx
  unsigned __int16 v7; // r8
  const void *v8; // rdx
  __int16 v9; // ax
  int v10; // ebx
  __int64 v11; // rdi
  char v12; // [rsp+28h] [rbp-28h]
  __int64 v13; // [rsp+28h] [rbp-28h]
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  const void *v15; // [rsp+38h] [rbp-18h]
  __int64 v16; // [rsp+40h] [rbp-10h] BYREF
  const void *v17; // [rsp+48h] [rbp-8h]

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  result = *(_DWORD *)a2 - *(_DWORD *)a3;
  if ( *(_DWORD *)a2 == *(_DWORD *)a3 )
  {
    v6 = (const void *)(a2 + *(unsigned __int16 *)(a2 + 10));
    v7 = 2 * *(unsigned __int8 *)(a2 + 9);
    v8 = (const void *)(a3 + *(unsigned __int16 *)(a3 + 10));
    v9 = 2 * *(unsigned __int8 *)(a3 + 9);
    LOWORD(v16) = v7;
    WORD1(v16) = v7;
    v17 = v6;
    LOWORD(v14) = v9;
    WORD1(v14) = v9;
    v15 = v8;
    if ( v7 != v9 || (result = memcmp(v6, v8, v7)) != 0 )
    {
      v10 = *(_DWORD *)(a1 + 772);
      v11 = *(_QWORD *)(a1 + 776);
      v12 = 1;
      result = NtfsCollateNames(v11, v10, (unsigned int)&v16, (unsigned int)&v14, 1, v12, v14, v15, v16, v17);
      if ( !result )
      {
        LOBYTE(v13) = 0;
        return NtfsCollateNames(v11, v10, (unsigned int)&v16, (unsigned int)&v14, 1, v13);
      }
    }
  }
  return result;
}
