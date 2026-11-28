/*
 * XREFs of sub_1804464D0 @ 0x1804464D0
 * Callers:
 *     sub_180445DF4 @ 0x180445DF4 (sub_180445DF4.c)
 *     sub_1804464D0 @ 0x1804464D0 (sub_1804464D0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180062D98 @ 0x180062D98 (sub_180062D98.c)
 *     sub_18022B6AC @ 0x18022B6AC (sub_18022B6AC.c)
 *     sub_1802B8FE8 @ 0x1802B8FE8 (sub_1802B8FE8.c)
 *     sub_180440F00 @ 0x180440F00 (sub_180440F00.c)
 *     sub_180445B50 @ 0x180445B50 (sub_180445B50.c)
 *     sub_1804464D0 @ 0x1804464D0 (sub_1804464D0.c)
 */

__int64 __fastcall sub_1804464D0(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v4; // rdx
  int v5; // esi
  __int64 result; // rax
  int v7; // edi
  LPCWSTR *v8; // r15
  __int64 *v9; // r14
  _BYTE *v10; // r13
  void *v11; // r12
  _WORD *v12; // rax
  int v13; // r12d
  WCHAR *v14; // rdx
  __int64 v15; // rcx
  void *v16; // rdx
  __int64 v17; // r9
  WCHAR *v18; // rcx
  int v19; // eax
  __int64 v20; // rdx
  unsigned __int64 v21; // rax
  int v22; // ecx
  bool v23; // zf
  int v24; // eax
  int v25; // [rsp+40h] [rbp-68h]
  int v26; // [rsp+44h] [rbp-64h]
  void *v27; // [rsp+48h] [rbp-60h] BYREF
  unsigned __int64 v28; // [rsp+50h] [rbp-58h]
  HANDLE FirstFile; // [rsp+58h] [rbp-50h]
  __int64 v30; // [rsp+60h] [rbp-48h]
  __int64 v31; // [rsp+68h] [rbp-40h]

  v4 = *(_QWORD *)(a2 + 8);
  v5 = 0;
  v30 = a1;
  v28 = a3;
  v26 = 0;
  v31 = a1 + 16;
  result = sub_180445B50(a1 + 16, v4);
  v7 = result;
  if ( (int)result >= 0 )
  {
    v8 = (LPCWSTR *)(a2 + 552);
    sub_180062D98((void **)(a2 + 552), 0LL);
    v9 = (__int64 *)(a2 + 544);
    if ( PathAllocCombine(*(PCWSTR *)(a2 + 544), L"*.*", 1u, (PWSTR *)(a2 + 552)) < 0 )
    {
      sub_180055790((_WORD *)(a2 + 24), 260LL, *v9);
      v7 = -2147024690;
      goto LABEL_39;
    }
    v10 = (_BYTE *)(a2 + 560);
    FirstFile = FindFirstFileExW(*v8, FindExInfoStandard, (LPVOID)(a2 + 560), FindExSearchNameMatch, 0LL, 2u);
    v11 = FirstFile;
    if ( FirstFile != (HANDLE)-1LL )
    {
      v25 = 0;
      v12 = (_WORD *)(a2 + 604);
      while ( *v12 == 46 && (!v12[1] || v12[1] == 46 && !v12[2]) )
      {
LABEL_35:
        if ( v5 != -2144927689 )
        {
          v23 = !FindNextFileW(v11, (LPWIN32_FIND_DATAW)(a2 + 560));
          v12 = (_WORD *)(a2 + 604);
          if ( !v23 )
            continue;
        }
        FindClose(v11);
        v5 = v26;
        goto LABEL_39;
      }
      v13 = 1;
      v26 = 1;
      sub_180062D98((void **)(a2 + 552), 0LL);
      v5 = 0;
      if ( PathAllocCombine((PCWSTR)*v9, (PCWSTR)(a2 + 604), 1u, (PWSTR *)(a2 + 552)) >= 0
        || *(_WORD *)(a2 + 1124)
        && (sub_180062D98((void **)(a2 + 552), 0LL),
            v5 = 0,
            PathAllocCombine((PCWSTR)*v9, (PCWSTR)(a2 + 1124), 1u, (PWSTR *)(a2 + 552)) >= 0) )
      {
        v14 = (WCHAR *)*v8;
        v15 = -1LL;
        do
          ++v15;
        while ( v14[v15] );
        if ( (unsigned __int64)(*(int *)(a2 + 4) + 1LL + v15) > 0x7FE8 )
          goto LABEL_16;
        if ( (*v10 & 0x10) == 0 )
        {
          v5 = sub_180440F00(*v8);
          *(_QWORD *)(a2 + 8) += sub_1802B8FE8((_DWORD *)(a2 + 560), *v8);
          v21 = v28;
          ++*(_DWORD *)(a2 + 16);
          if ( *(_QWORD *)(a2 + 8) > v21 )
            v5 = -2144927689;
          goto LABEL_26;
        }
        sub_18022B6AC(&v27, (char *)v14, 0xFFFFFFFFFFFFFFFFuLL);
        v16 = v27;
        v27 = 0LL;
        sub_180062D98((void **)(a2 + 544), v16);
        v18 = (WCHAR *)*v9;
        if ( *v9 )
        {
          ++*(_DWORD *)(a2 + 20);
          if ( (*(_DWORD *)v10 & 0x400) == 0 )
          {
            v19 = sub_1804464D0(v30, a2, v28, v17);
            v18 = *(WCHAR **)(a2 + 544);
            v5 = v19;
          }
          v20 = -1LL;
          v13 = 0;
          do
            ++v20;
          while ( v18[v20] );
          PathCchRemoveFileSpec(v18, v20 + 1);
        }
        else
        {
LABEL_16:
          v5 = -2147024690;
        }
      }
      else
      {
        v5 = -2147024690;
      }
LABEL_26:
      v22 = ++v25;
      if ( v5 >= 0 && v22 == 500 )
      {
        v25 = 0;
        v5 = sub_180445B50(v31, *(_QWORD *)(a2 + 8));
      }
      if ( v7 >= 0 )
      {
        if ( v13 && v5 < 0 )
          sub_180055790((_WORD *)(a2 + 24), 260LL, (__int64)*v8);
        v7 = v5;
      }
      v11 = FirstFile;
      goto LABEL_35;
    }
LABEL_39:
    if ( v7 >= 0 )
    {
      v24 = sub_180440F00((LPCWSTR)*v9);
      v7 = v24;
      if ( v24 < 0 )
      {
        if ( v24 == -2147024751 && v5 )
          return 0;
        else
          sub_180055790((_WORD *)(a2 + 24), 260LL, *v9);
      }
    }
    return (unsigned int)v7;
  }
  return result;
}
