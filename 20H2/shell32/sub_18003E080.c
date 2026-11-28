/*
 * XREFs of sub_18003E080 @ 0x18003E080
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18003E3E0 @ 0x18003E3E0 (sub_18003E3E0.c)
 *     sub_18003E560 @ 0x18003E560 (sub_18003E560.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_18003E080(__int64 a1, const WCHAR *a2, const WCHAR *a3, int a4, const WCHAR **a5)
{
  unsigned __int64 v9; // rbx
  const WCHAR *v10; // rdx
  int v11; // esi
  const WCHAR *v12; // rdi
  void *v13; // rcx
  void *v14; // rcx
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // r15
  LPVOID v17; // rax
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rbp
  LPVOID v20; // rax
  unsigned __int64 v21; // rsi
  char *v22; // rax
  char *v23; // r9
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // rax
  char *v26; // rdi
  char *v27; // rdx
  int v28; // r10d
  __int64 v29; // r8
  __int16 v30; // cx
  unsigned __int64 v31; // rsi
  int v33; // eax
  int v34; // edx
  __int64 v35; // r8
  __int64 v36; // r9
  int v37; // [rsp+40h] [rbp-78h]
  PSID Sid; // [rsp+48h] [rbp-70h] BYREF
  _BYTE v39[16]; // [rsp+50h] [rbp-68h] BYREF

  *a5 = 0LL;
  if ( (qword_1806DA480 & 0x40000) != 0 )
    sub_1800C9170(a1, &unk_1806220B0, a3, 1LL, v39);
  v9 = -1LL;
  if ( (a4 & 0x20000000) == 0 )
    goto LABEL_59;
  *a5 = 0LL;
  a4 &= ~0x20000000u;
  v10 = *(const WCHAR **)(a1 + 56);
  v11 = -2147319765;
  if ( v10 )
  {
    if ( *(_QWORD *)(a1 + 64) )
    {
      if ( *(_QWORD *)(a1 + 80) )
      {
        v33 = *(_DWORD *)(a1 + 72);
        if ( v33 )
        {
          if ( (v33 & 0xEFFFFFF8) == 0
            && !StrCmpICW(a2, v10)
            && !StrCmpICW(a3, *(LPCWSTR *)(a1 + 64))
            && a4 == *(_DWORD *)(a1 + 72) )
          {
            v35 = *(_QWORD *)(a1 + 80);
            v36 = -1LL;
            do
              ++v36;
            while ( *(_WORD *)(v35 + 2 * v36) );
            v11 = sub_180062A10(a1, v34, v35, v36);
          }
        }
      }
    }
  }
  if ( v11 == -2147319765 )
  {
LABEL_59:
    if ( ConvertStringSidToSidW(a3, &Sid) || (v11 = sub_180036360(), v11 >= 0) )
    {
      v37 = sub_18003E560((int)a1 - 8, (_DWORD)a2, (_DWORD)Sid, a4, (__int64)a5);
      v11 = v37;
      if ( v37 < 0 )
      {
LABEL_37:
        LocalFree(Sid);
        goto LABEL_38;
      }
      v12 = *a5;
      CoTaskMemFree(*(LPVOID *)(a1 + 56));
      v13 = *(void **)(a1 + 64);
      *(_QWORD *)(a1 + 56) = 0LL;
      CoTaskMemFree(v13);
      v14 = *(void **)(a1 + 80);
      *(_QWORD *)(a1 + 64) = 0LL;
      *(_DWORD *)(a1 + 72) = 0;
      CoTaskMemFree(v14);
      *(_QWORD *)(a1 + 80) = 0LL;
      v15 = -1LL;
      do
        ++v15;
      while ( a2[v15] );
      *(_QWORD *)(a1 + 56) = 0LL;
      v16 = v15 + 1;
      if ( v15 + 1 < v15 )
        goto LABEL_36;
      if ( !is_mul_ok(v16, 2uLL) )
        goto LABEL_36;
      v17 = CoTaskMemAlloc(2 * v16);
      *(_QWORD *)(a1 + 56) = v17;
      if ( !v17 )
        goto LABEL_36;
      sub_18003E3E0((_DWORD)v17, v15 + 1, (_DWORD)a2, v15, 0LL, 0LL, 768);
      v18 = -1LL;
      do
        ++v18;
      while ( a3[v18] );
      v19 = v18 + 1;
      *(_QWORD *)(a1 + 64) = 0LL;
      if ( v18 + 1 < v18 )
        goto LABEL_36;
      if ( !is_mul_ok(v19, 2uLL) )
        goto LABEL_36;
      v20 = CoTaskMemAlloc(2 * v19);
      *(_QWORD *)(a1 + 64) = v20;
      if ( !v20 )
        goto LABEL_36;
      sub_18003E3E0((_DWORD)v20, v18 + 1, (_DWORD)a3, v18, 0LL, 0LL, 768);
      do
        ++v9;
      while ( v12[v9] );
      v21 = v9 + 1;
      *(_QWORD *)(a1 + 80) = 0LL;
      if ( v9 + 1 < v9
        || !is_mul_ok(v21, 2uLL)
        || (v22 = (char *)CoTaskMemAlloc(2 * v21), *(_QWORD *)(a1 + 80) = v22, (v23 = v22) == 0LL) )
      {
LABEL_36:
        v11 = v37;
        goto LABEL_37;
      }
      if ( v21 > 0x7FFFFFFF )
        goto LABEL_56;
      if ( v9 < 0x7FFFFFFF )
      {
        if ( !v12 )
        {
          v12 = &pszStart;
          v9 = 0LL;
        }
        if ( v21 )
        {
          v24 = v9 - v21;
          v25 = v21;
          v26 = (char *)((char *)v12 - v23);
          v27 = v23;
          v28 = 0;
          v29 = 0LL;
          while ( v25 + v24 )
          {
            v30 = *(_WORD *)&v26[(_QWORD)v27];
            if ( !v30 )
              break;
            *(_WORD *)v27 = v30;
            ++v29;
            v27 += 2;
            if ( !--v25 )
            {
              v27 -= 2;
              v28 = -2147024774;
              --v29;
              break;
            }
          }
          v31 = v21 - v29;
          *(_WORD *)v27 = 0;
          if ( v28 >= 0 && v31 > 1 && 2 * v31 > 2 )
            memset(&v23[2 * v29 + 2], 0, 2 * v31 - 2);
        }
        goto LABEL_35;
      }
      if ( v9 != -1LL )
LABEL_56:
        *(_WORD *)v22 = 0;
LABEL_35:
      *(_DWORD *)(a1 + 72) = a4;
      goto LABEL_36;
    }
  }
LABEL_38:
  if ( (qword_1806DA480 & 0x40000) != 0 )
    sub_1800C9170(a1, &unk_180622DA0, a3, 1LL, v39);
  return (unsigned int)v11;
}
