/*
 * XREFs of sub_1801E04A8 @ 0x1801E04A8
 * Callers:
 *     sub_1801DEA60 @ 0x1801DEA60 (sub_1801DEA60.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1801E14B8 @ 0x1801E14B8 (sub_1801E14B8.c)
 */

__int64 __fastcall sub_1801E04A8(__int64 a1, __int64 a2)
{
  const WCHAR *v2; // r8
  int v3; // eax
  int v4; // ebx
  unsigned int v7; // ebp
  unsigned int cbMultiByte; // r12d
  unsigned int v9; // r14d
  unsigned int v10; // r15d
  int v11; // ebx
  int v12; // eax
  const WCHAR *v13; // r8
  const WCHAR *v14; // r8
  const WCHAR *v15; // r8
  const WCHAR *v16; // r8
  unsigned int v17; // ecx
  unsigned int v18; // edx
  unsigned int v19; // eax
  LPSTR *v20; // r13
  CHAR *lpMultiByteStr; // rbx
  const WCHAR *v22; // r8
  const WCHAR *v23; // r8
  const WCHAR *v24; // r8
  const WCHAR *v25; // r8
  CHAR *lpDefaultChar; // r9
  const WCHAR *v27; // r8
  int v29; // [rsp+40h] [rbp-48h]
  int cchWideChar; // [rsp+44h] [rbp-44h]

  v2 = *(const WCHAR **)(a2 + 24);
  v3 = -1;
  v4 = 0;
  v29 = 0;
  cchWideChar = -1;
  v7 = 0;
  cbMultiByte = 0;
  v9 = 0;
  v10 = 0;
  if ( v2 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x400000) != 0 )
    {
      v11 = lstrlenW(v2) + 1;
      v12 = lstrlenW((LPCWSTR)(*(_QWORD *)(a2 + 24) + 2LL * v11));
      v2 = *(const WCHAR **)(a2 + 24);
      v3 = v11 + 1 + v12;
      v4 = 0;
      cchWideChar = v3;
    }
    cbMultiByte = WideCharToMultiByte(0, 0, v2, v3, 0LL, 0, 0LL, 0LL) + 1;
  }
  v13 = *(const WCHAR **)(a2 + 16);
  if ( v13 )
    v7 = WideCharToMultiByte(0, 0, v13, -1, 0LL, 0, 0LL, 0LL) + 1;
  v14 = *(const WCHAR **)(a2 + 32);
  if ( v14 )
    v9 = WideCharToMultiByte(0, 0, v14, -1, 0LL, 0, 0LL, 0LL) + 1;
  v15 = *(const WCHAR **)(a2 + 40);
  if ( v15 )
    v10 = WideCharToMultiByte(0, 0, v15, -1, 0LL, 0, 0LL, 0LL) + 1;
  if ( (unsigned __int8)sub_1801E14B8(*(unsigned int *)(a2 + 4)) )
  {
    v16 = *(const WCHAR **)(a2 + 72);
    if ( v16 )
    {
      v4 = WideCharToMultiByte(0, 0, v16, -1, 0LL, 0, 0LL, 0LL) + 1;
      v29 = v4;
    }
  }
  v17 = v9 + v7;
  if ( v9 + v7 < v7 )
    return 0LL;
  v18 = v17 + v10;
  if ( v17 + v10 < v17 )
    return 0LL;
  v19 = v18 + v4;
  if ( v18 + v4 < v18 )
    return 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( !is_mul_ok(v19, 1uLL) )
    return 0LL;
  if ( (int)sub_1800A6D5C(v19, 64, v19, (_QWORD *)(a1 + 112)) < 0 )
    return 0LL;
  v20 = (LPSTR *)(a1 + 120);
  *(_QWORD *)(a1 + 120) = 0LL;
  if ( !is_mul_ok(cbMultiByte, 1uLL) || (int)sub_1800A6D5C(cbMultiByte, 64, cbMultiByte, (_QWORD *)(a1 + 120)) < 0 )
    return 0LL;
  lpMultiByteStr = *(CHAR **)(a1 + 112);
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 48);
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
  *(_OWORD *)(a1 + 96) = *(_OWORD *)(a2 + 96);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  v22 = *(const WCHAR **)(a2 + 24);
  if ( v22 )
  {
    WideCharToMultiByte(0, 0, v22, cchWideChar, *v20, cbMultiByte, 0LL, 0LL);
    *(_QWORD *)(a1 + 24) = *v20;
  }
  v23 = *(const WCHAR **)(a2 + 16);
  if ( v23 )
  {
    WideCharToMultiByte(0, 0, v23, -1, lpMultiByteStr, v7, 0LL, 0LL);
    *(_QWORD *)(a1 + 16) = lpMultiByteStr;
    lpMultiByteStr += v7;
  }
  v24 = *(const WCHAR **)(a2 + 32);
  if ( v24 )
  {
    WideCharToMultiByte(0, 0, v24, -1, lpMultiByteStr, v9, 0LL, 0LL);
    *(_QWORD *)(a1 + 32) = lpMultiByteStr;
    lpMultiByteStr += v9;
  }
  v25 = *(const WCHAR **)(a2 + 40);
  if ( v25 )
  {
    WideCharToMultiByte(0, 0, v25, -1, lpMultiByteStr, v10, 0LL, 0LL);
    *(_QWORD *)(a1 + 40) = lpMultiByteStr;
    lpMultiByteStr += v10;
  }
  if ( (unsigned __int8)sub_1801E14B8(*(unsigned int *)(a2 + 4)) )
  {
    v27 = *(const WCHAR **)(a2 + 72);
    if ( v27 )
    {
      WideCharToMultiByte(0, 0, v27, -1, lpMultiByteStr, v29, lpDefaultChar, (LPBOOL)lpDefaultChar);
      *(_QWORD *)(a1 + 72) = lpMultiByteStr;
    }
  }
  return 1LL;
}
