/*
 * XREFs of sub_1800B3474 @ 0x1800B3474
 * Callers:
 *     sub_1800B33A0 @ 0x1800B33A0 (sub_1800B33A0.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800B3474(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  int v6; // esi
  int *v7; // rcx
  int v10; // ebx
  int v11; // edi
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // ecx
  int v17; // [rsp+20h] [rbp-48h] BYREF
  __int16 v18; // [rsp+24h] [rbp-44h]
  __int16 v19; // [rsp+26h] [rbp-42h]
  int v20; // [rsp+28h] [rbp-40h]
  __int64 v21; // [rsp+30h] [rbp-38h]

  v6 = *(_DWORD *)(a1 + 8) & a4;
  v7 = *(int **)a1;
  if ( v7 )
    v10 = *v7;
  else
    v10 = 0;
  v11 = 0;
  v12 = sub_1800A0920((__int64)v7, 0);
  if ( v10 <= 0 )
  {
LABEL_6:
    v13 = *(_QWORD *)a1;
    v21 = a2;
    v19 = 0x8000;
    v20 = a5;
    v17 = a3;
    v18 = v6;
    v14 = sub_1800A25B0(v13, 0x7FFFFFFF, &v17);
    v15 = -2147024882;
    if ( v14 >= 0 )
      return 0;
    return v15;
  }
  else
  {
    while ( *(_QWORD *)(v12 + 16) != a2 || *(_DWORD *)v12 != a3 || *(unsigned __int16 *)(v12 + 4) != v6 )
    {
      ++v11;
      v12 += 24LL;
      if ( v11 >= v10 )
        goto LABEL_6;
    }
    *(_DWORD *)(v12 + 8) = a5;
    return 1LL;
  }
}
