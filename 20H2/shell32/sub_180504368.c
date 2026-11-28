/*
 * XREFs of sub_180504368 @ 0x180504368
 * Callers:
 *     sub_180504204 @ 0x180504204 (sub_180504204.c)
 *     sub_1805056B4 @ 0x1805056B4 (sub_1805056B4.c)
 * Callees:
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_180502414 @ 0x180502414 (sub_180502414.c)
 *     sub_180503768 @ 0x180503768 (sub_180503768.c)
 *     sub_18050398C @ 0x18050398C (sub_18050398C.c)
 *     sub_180503B9C @ 0x180503B9C (sub_180503B9C.c)
 *     sub_180504024 @ 0x180504024 (sub_180504024.c)
 *     sub_18050428C @ 0x18050428C (sub_18050428C.c)
 *     sub_180505394 @ 0x180505394 (sub_180505394.c)
 *     sub_18052102C @ 0x18052102C (sub_18052102C.c)
 */

__int64 __fastcall sub_180504368(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // eax
  _WORD *v4; // rax
  bool v5; // zf
  char v6; // al
  __int64 v7; // rax
  int v8; // edx
  _WORD *v9; // rax
  int v10; // edi
  unsigned int v11; // eax
  __int64 v12; // rcx

  v2 = *(unsigned int *)(a1 + 60);
  if ( (v2 & 7) == 7 )
  {
    v3 = sub_180503B9C(a1, *(_QWORD *)(a1 + 304));
    goto LABEL_28;
  }
  if ( (v2 & 3) == 3 )
  {
    v3 = sub_18050398C(a1, *(_QWORD *)(a1 + 304));
    goto LABEL_28;
  }
  if ( (v2 & 5) == 5 )
  {
    v3 = sub_180503768(a1, *(_QWORD *)(a1 + 304));
    goto LABEL_28;
  }
  if ( (v2 & 6) == 6 )
  {
    v3 = sub_180504024(a1, *(_QWORD *)(a1 + 304));
    goto LABEL_28;
  }
  if ( (v2 & 1) == 0 )
  {
    if ( (v2 & 2) != 0 )
    {
      if ( !*(_DWORD *)(a1 + 420) || *(_DWORD *)(a1 + 424) )
        goto LABEL_29;
      *(_DWORD *)(a1 + 424) = 1;
      v7 = a1 + 384;
      v8 = 1;
    }
    else
    {
      if ( (v2 & 4) == 0 || !*(_DWORD *)(a1 + 468) )
        goto LABEL_29;
      v9 = *(_WORD **)(a1 + 248);
      if ( (!v9 || !*v9) && (v2 & 8) == 0 )
        goto LABEL_29;
      if ( *(_DWORD *)(a1 + 472) )
        goto LABEL_29;
      *(_DWORD *)(a1 + 472) = 1;
      v7 = a1 + 432;
      v8 = 0;
    }
    v3 = sub_180505394(*(_QWORD *)(a1 + 304), v8, 0, 0, 0LL, v7, 0, 25, 0LL, 0LL);
    goto LABEL_28;
  }
  if ( *(_DWORD *)(a1 + 372) && !*(_DWORD *)(a1 + 376) )
  {
    *(_DWORD *)(a1 + 376) = 1;
    v4 = *(_WORD **)(a1 + 248);
    if ( !v4 || (v5 = *v4 == 0, v6 = 0, v5) )
      v6 = 1;
    v3 = sub_180505394(*(_QWORD *)(a1 + 304), 1, 0, 0, 0LL, a1 + 336, 0, v6 != 0 ? 3 : 25, 0LL, 0LL);
LABEL_28:
    v10 = v3;
    if ( v3 < 0 )
      goto LABEL_30;
  }
LABEL_29:
  v10 = sub_18050428C(v2, *(_QWORD *)(a1 + 304));
LABEL_30:
  if ( (qword_1806DA480 & 1) != 0 )
  {
    v11 = sub_18052102C(*(_QWORD *)(a1 + 248));
    sub_1802019B4(v12, &stru_1806224C0, v11);
  }
  if ( v10 >= 0 )
    sub_180502414(
      (_QWORD *)(a1 + 64),
      (void (__fastcall *)(__int64, __int64))unknown_libname_730,
      *(_QWORD *)(a1 + 304));
  return (unsigned int)v10;
}
