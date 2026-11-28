/*
 * XREFs of sub_1803660A0 @ 0x1803660A0
 * Callers:
 *     sub_180360500 @ 0x180360500 (sub_180360500.c)
 * Callees:
 *     sub_180005070 @ 0x180005070 (sub_180005070.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1803610E0 @ 0x1803610E0 (sub_1803610E0.c)
 *     sub_180364780 @ 0x180364780 (sub_180364780.c)
 */

__int64 __fastcall sub_1803660A0(__int64 a1)
{
  int v1; // ebx
  int i; // edi
  __int64 v4; // rdx
  int *v5; // rcx
  int v6; // eax
  __int64 v7; // rsi
  int v8; // eax
  int v9; // edi
  unsigned int v10; // r14d
  _DWORD *v11; // rsi
  int v12; // r12d
  int v13; // ebx
  int *v14; // rcx
  __int64 v15; // r15
  int v16; // eax
  char *v17; // r15
  int *v18; // rcx
  __int64 v19; // rax
  WCHAR *v20; // rax
  int v21; // eax
  HLOCAL hMem; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  for ( i = 0; ; ++i )
  {
    v4 = *(_QWORD *)(a1 + 24);
    v5 = *(int **)(v4 + 96);
    v6 = v5 ? *v5 : 0;
    if ( i >= v6 )
      break;
    if ( v5 )
      v7 = sub_1800A7B40(v5, i);
    else
      v7 = 0LL;
    sub_180364780(v7);
    v8 = v1 + 1;
    if ( !*(_DWORD *)(v7 + 1092) )
      v8 = v1;
    v1 = v8;
  }
  v9 = 0;
  if ( v1 > 0 || *(_DWORD *)(v4 + 164) )
  {
    v10 = 524 * v1 + 8;
    v9 = sub_1800A6D5C((__int64)v5, 64, v10, &hMem);
    if ( v9 >= 0 )
    {
      v11 = hMem;
      v12 = 0;
      *((_DWORD *)hMem + 1) = v1;
      v13 = v1 - 1;
      *v11 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 164LL);
      hMem = &v11[131 * v13 + 2];
      do
      {
        if ( v13 < 0 )
          break;
        v14 = *(int **)(*(_QWORD *)(a1 + 24) + 96LL);
        if ( v14 )
          v15 = sub_1800A7B40(v14, v12);
        else
          v15 = 0LL;
        sub_180364780(v15);
        v16 = *(_DWORD *)(v15 + 1092);
        if ( v16 )
        {
          v17 = (char *)hMem;
          *(_DWORD *)hMem = v16;
          v18 = *(int **)(*(_QWORD *)(a1 + 24) + 96LL);
          if ( v18 )
            v19 = sub_1800A7B40(v18, v12);
          else
            v19 = 0LL;
          v20 = sub_1803610E0(v19);
          v21 = sub_180055790(&v11[131 * v13-- + 3], 260LL, (__int64)v20);
          v9 = v21;
          hMem = v17 - 524;
        }
        ++v12;
      }
      while ( v9 >= 0 );
      if ( v9 >= 0 )
        v9 = sub_180005070(*(__int64 **)(a1 + 48), word_1806D54E6, v11, v10);
      LocalFree(v11);
    }
  }
  return (unsigned int)v9;
}
