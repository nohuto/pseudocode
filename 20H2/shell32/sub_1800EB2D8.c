/*
 * XREFs of sub_1800EB2D8 @ 0x1800EB2D8
 * Callers:
 *     sub_1800EAE18 @ 0x1800EAE18 (sub_1800EAE18.c)
 * Callees:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A6DA0 @ 0x1800A6DA0 (sub_1800A6DA0.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_18010386C @ 0x18010386C (sub_18010386C.c)
 */

__int64 __fastcall sub_1800EB2D8(__int64 a1, int *a2)
{
  __int64 result; // rax
  int v4; // esi
  int v5; // ebp
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rbx
  const WCHAR *lpString2; // r15
  const WCHAR *v10; // r12
  LCID ThreadLocale; // eax
  int v12; // eax
  __int64 v13; // rcx
  int v14; // r12d
  int v15; // r15d
  int v16; // r13d
  unsigned int v17; // eax
  unsigned int v18; // eax
  void *v19; // rcx
  unsigned int v20; // eax
  __int64 v21; // [rsp+70h] [rbp+8h]
  __int64 v22; // [rsp+78h] [rbp+10h]

  result = sub_1800A6DA0(a2, (__int64)sub_180101150, 0LL);
  v4 = *a2 - 1;
  if ( v4 > 0 )
  {
    v5 = *a2 - 2;
    v6 = v4;
    result = v5;
    v22 = v5;
    v21 = v4;
    do
    {
      v7 = sub_1800A7B40(a2, result);
      v8 = sub_1800A7B40(a2, v6);
      lpString2 = (const WCHAR *)(*(_QWORD *)(v8 + 16) + 2LL * *(int *)(v8 + 8));
      v10 = (const WCHAR *)(*(_QWORD *)(v7 + 16) + 2LL * *(int *)(v7 + 8));
      ThreadLocale = GetThreadLocale();
      v12 = CompareStringW(ThreadLocale, 0x1001u, v10, -1, lpString2, -1);
      if ( !v12 )
        v12 = CompareStringW(0x800u, 0x1001u, v10, -1, lpString2, -1);
      v13 = *(int *)(v7 + 4);
      if ( v12 == 2 )
      {
        if ( (int)v13 <= *(_DWORD *)(v8 + 4) )
        {
          v17 = *(_DWORD *)(v7 + 12);
          if ( v17 < *(_DWORD *)(v8 + 12) )
            *(_DWORD *)(v8 + 12) = v17;
          sub_1800A6310((__int64)a2, v5);
          v8 = v7;
          goto LABEL_32;
        }
      }
      else
      {
        v14 = v13 - *(_DWORD *)(v7 + 8);
        v15 = *(_DWORD *)(v8 + 4) - *(_DWORD *)(v8 + 8);
        v16 = v14 - v15;
        if ( ((v14 - v15 + 1) & 0xFFFFFFFD) != 0
          || (v14 <= 0 || *(_WORD *)(*(_QWORD *)(v7 + 16) + 2 * v13 - 2) != 47)
          && (v15 <= 0 || *(_WORD *)(*(_QWORD *)(v8 + 16) + 2LL * *(int *)(v8 + 4) - 2) != 47)
          || StrCmpNW_0(*(PCWSTR *)(v7 + 16), L"http://", 7)
          && StrCmpNW_0(*(PCWSTR *)(v7 + 16), L"https://", 8)
          && StrCmpNW_0(*(PCWSTR *)(v8 + 16), L"http://", 7)
          && StrCmpNW_0(*(PCWSTR *)(v8 + 16), L"https://", 8) )
        {
          goto LABEL_7;
        }
        if ( v16 <= 0 )
          v15 = v14;
        if ( StrCmpNIW_0(
               (PCWSTR)(*(_QWORD *)(v7 + 16) + 2LL * *(int *)(v7 + 8)),
               (PCWSTR)(*(_QWORD *)(v8 + 16) + 2LL * *(int *)(v8 + 8)),
               v15) )
        {
          goto LABEL_7;
        }
        if ( v16 > 0 )
        {
          v18 = *(_DWORD *)(v7 + 12);
          if ( v18 < *(_DWORD *)(v8 + 12) )
            *(_DWORD *)(v8 + 12) = v18;
          sub_1800A6310((__int64)a2, v5);
          v19 = (void *)v7;
          goto LABEL_33;
        }
      }
      v20 = *(_DWORD *)(v8 + 12);
      if ( v20 < *(_DWORD *)(v7 + 12) )
        *(_DWORD *)(v7 + 12) = v20;
      sub_1800A6310((__int64)a2, v4);
LABEL_32:
      v19 = (void *)v8;
LABEL_33:
      sub_18010386C(v19);
LABEL_7:
      --v4;
      v6 = v21 - 1;
      result = v22 - 1;
      --v21;
      --v5;
      --v22;
    }
    while ( v4 > 0 );
  }
  return result;
}
