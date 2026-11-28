/*
 * XREFs of sub_1800ED7F0 @ 0x1800ED7F0
 * Callers:
 *     sub_1800ED350 @ 0x1800ED350 (sub_1800ED350.c)
 *     sub_1800EE630 @ 0x1800EE630 (sub_1800EE630.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A6DA0 @ 0x1800A6DA0 (sub_1800A6DA0.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800C8874 @ 0x1800C8874 (sub_1800C8874.c)
 *     sub_1800D8C84 @ 0x1800D8C84 (sub_1800D8C84.c)
 *     sub_1800EDAF8 @ 0x1800EDAF8 (sub_1800EDAF8.c)
 *     sub_1800EDB18 @ 0x1800EDB18 (sub_1800EDB18.c)
 *     sub_1800EDC3C @ 0x1800EDC3C (sub_1800EDC3C.c)
 *     sub_1800EE0A4 @ 0x1800EE0A4 (sub_1800EE0A4.c)
 *     sub_1801064CC @ 0x1801064CC (sub_1801064CC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803AE300 @ 0x1803AE300 (sub_1803AE300.c)
 *     sub_18049ACC4 @ 0x18049ACC4 (sub_18049ACC4.c)
 *     sub_18049ADD8 @ 0x18049ADD8 (sub_18049ADD8.c)
 *     sub_18049AFD0 @ 0x18049AFD0 (sub_18049AFD0.c)
 *     sub_18049B170 @ 0x18049B170 (sub_18049B170.c)
 *     sub_180559F30 @ 0x180559F30 (sub_180559F30.c)
 */

int __fastcall sub_1800ED7F0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // ebp
  int v7; // edi
  int v8; // esi
  int cchCount2; // r15d
  int v10; // r13d
  int v11; // eax
  int v12; // r12d
  void *v13; // rcx
  _QWORD *v14; // rax
  int *v15; // rcx
  int v16; // edi
  __int64 v17; // rax
  __int64 v18; // rsi
  const WCHAR *v19; // rbp
  LCID ThreadLocale; // eax
  int v21; // eax
  int v22; // r15d
  _DWORD *v23; // rax
  int *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rax
  int v27; // ecx
  HWND v28; // rcx
  int result; // eax
  __int64 v30; // rcx
  _DWORD *v31; // rcx
  _DWORD *v32; // rax
  void *v33; // rcx
  _QWORD *v34; // rax
  _DWORD *v35; // rax
  _DWORD *v36; // rdi
  int *v37; // rax
  int v38; // esi
  __int64 v39; // rbp
  int v40; // eax
  int v41; // edi
  int v42; // ecx
  __int64 v43; // rdx
  int *v44; // rcx
  int v45; // eax
  __int64 v46; // rax
  WPARAM wParam; // [rsp+30h] [rbp-58h] BYREF
  LPARAM lParam; // [rsp+38h] [rbp-50h] BYREF

  LODWORD(wParam) = a4;
  v4 = a4;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C8874(a1, (__int64)&unk_180622990, (const wchar_t *)a2);
  v7 = -1;
  v8 = -1;
  cchCount2 = lstrlenW((LPCWSTR)a2);
  if ( *(_WORD *)a2 != 1 || (v10 = 1, *(_WORD *)(a2 + 2)) )
    v10 = 0;
  v11 = *(_DWORD *)(a1 + 1256);
  v12 = v11 & 0x100;
  if ( (v10 || (v11 & 0x100) != 0) && (v31 = *(_DWORD **)(a1 + 1200), *v31) )
  {
    v22 = 0;
    if ( *(_QWORD *)(a1 + 1224) )
    {
      sub_1800B0EB0(*(LPVOID *)(a1 + 1224));
      v31 = *(_DWORD **)(a1 + 1200);
      *(_QWORD *)(a1 + 1224) = 0LL;
    }
    v32 = (_DWORD *)sub_180559F30(v31, 0LL);
    *(_QWORD *)(a1 + 1224) = v32;
    if ( v32 )
    {
LABEL_62:
      v8 = *v32 - 1;
LABEL_20:
      v7 = (v8 != -1) - 1;
    }
  }
  else
  {
    if ( (v11 & 0x80u) == 0 )
    {
      v13 = *(void **)(a1 + 1224);
      if ( v13 )
      {
        sub_1800B0EB0(v13);
        *(_QWORD *)(a1 + 1224) = 0LL;
      }
      v14 = sub_1800A86B0(50);
      *(_QWORD *)(a1 + 1224) = v14;
      if ( !v14 )
      {
        v22 = 0;
        goto LABEL_21;
      }
      v15 = *(int **)(a1 + 1200);
      v16 = 0;
      if ( *v15 > 0 )
      {
        do
        {
          v17 = sub_1800A7B40(v15, v16);
          v18 = v17;
          if ( v17 )
          {
            v19 = (const WCHAR *)(*(_QWORD *)(v17 + 16) + 2LL * *(int *)(v17 + 8));
            ThreadLocale = GetThreadLocale();
            v21 = CompareStringW(ThreadLocale, 0x10001001u, v19, cchCount2, (PCNZWCH)a2, cchCount2);
            if ( !v21 )
              v21 = CompareStringW(0x800u, 0x10001001u, v19, cchCount2, (PCNZWCH)a2, cchCount2);
            if ( v21 == 2 )
              sub_18009ED20(*(_QWORD *)(a1 + 1224), 0x7FFFFFFF, v18);
          }
          v15 = *(int **)(a1 + 1200);
          ++v16;
        }
        while ( v16 < *v15 );
        v14 = *(_QWORD **)(a1 + 1224);
        v4 = wParam;
      }
      v8 = *(_DWORD *)v14 - 1;
      v22 = 0;
      goto LABEL_20;
    }
    v33 = *(void **)(a1 + 1208);
    v22 = 0;
    if ( v33 )
    {
      sub_1800B0EB0(v33);
      *(_QWORD *)(a1 + 1208) = 0LL;
    }
    v34 = sub_1800A86B0(50);
    *(_QWORD *)(a1 + 1208) = v34;
    if ( v34 )
    {
      v35 = sub_180040F50(0x28uLL);
      lParam = (LPARAM)v35;
      v36 = v35;
      if ( v35 )
      {
        v35[2] = 1;
        *(_QWORD *)v35 = &off_1805BFFA8;
        *((_QWORD *)v35 + 2) = 0LL;
        *((_QWORD *)v35 + 3) = 0LL;
        v35[8] = 0;
      }
      else
      {
        v36 = 0LL;
      }
      if ( v36 )
      {
        if ( (int)sub_18049AFD0(v36) >= 0 && (int)sub_18049ACC4(v36, a2) >= 0 )
        {
          v37 = *(int **)(a1 + 1200);
          v38 = 0;
          if ( *v37 > 0 )
          {
            do
            {
              v39 = sub_1800A7B40(v37, v38);
              if ( (unsigned int)sub_18049ADD8(v39, a2, v36) )
                sub_18009ED20(*(_QWORD *)(a1 + 1208), 0x7FFFFFFF, v39);
              v37 = *(int **)(a1 + 1200);
              ++v38;
            }
            while ( v38 < *v37 );
            v4 = wParam;
          }
        }
        sub_18049B170(v36);
      }
      v32 = *(_DWORD **)(a1 + 1208);
      goto LABEL_62;
    }
  }
LABEL_21:
  if ( (*(_BYTE *)(a1 + 1252) & 0x10) != 0
    && *(_WORD *)a2
    && *(_WORD *)(a2 + 2) != 58
    && *(_WORD *)a2 != 92
    && *(_WORD *)(a2 + 2) != 92
    && (unsigned int)sub_1800D8C84((const WCHAR *)a2) + 1 <= 1
    && (*(_WORD *)a2 != 119 || *(_WORD *)(a2 + 2) != 119 || *(_WORD *)(a2 + 4) != 119) )
  {
    v22 = 1;
  }
  *(_DWORD *)(a1 + 1252) &= ~0x20u;
  *(_DWORD *)(a1 + 1252) |= 32 * v22;
  *(_DWORD *)(a1 + 1244) = v22 + v8;
  *(_DWORD *)(a1 + 1240) = v7;
  if ( v22 )
  {
    v40 = v7;
    if ( v7 == -1 )
      v40 = 0;
    *(_DWORD *)(a1 + 1240) = v40;
  }
  v23 = *(_DWORD **)(a1 + 1216);
  if ( v23 && v7 != -1 )
  {
    *v23 = 0;
    v41 = 0;
    v42 = *(_DWORD *)(a1 + 1240);
    if ( *(_DWORD *)(a1 + 1244) - v42 >= 0 )
    {
      do
      {
        if ( *(_QWORD *)(a1 + 1208) )
        {
          v43 = v41;
          v44 = *(int **)(a1 + 1208);
        }
        else
        {
          v45 = v42 + v41;
          v44 = *(int **)(a1 + 1200);
          v43 = v45;
        }
        v46 = sub_1800A7B40(v44, v43);
        sub_18009ED20(*(_QWORD *)(a1 + 1216), v41++, v46);
        v42 = *(_DWORD *)(a1 + 1240);
      }
      while ( v41 <= *(_DWORD *)(a1 + 1244) - v42 );
    }
    sub_1800A6DA0(*(int **)(a1 + 1216), (__int64)sub_1803AE560, 0LL);
  }
  if ( (*(_BYTE *)(a1 + 1256) & 1) != 0 )
  {
    v24 = *(int **)(a1 + 1208);
    if ( v24 )
    {
      v25 = 0LL;
    }
    else
    {
      v24 = *(int **)(a1 + 1224);
      if ( !v24 )
        goto LABEL_38;
      v25 = *(int *)(a1 + 1240);
    }
    v26 = sub_1800A7B40(v24, v25);
    if ( v26 )
    {
      v27 = *(_DWORD *)(a1 + 1240);
      if ( v27 != -1
        && (v27 != *(_DWORD *)(a1 + 1244)
         || (unsigned int)sub_1801064CC(
                            *(int *)(v26 + 8),
                            4097LL,
                            *(_QWORD *)(v26 + 16) + 2LL * *(int *)(v26 + 8),
                            0xFFFFFFFFLL,
                            a2,
                            -1)) )
      {
        v28 = *(HWND *)(a1 + 1288);
        if ( v28 )
          SendMessageW(v28, 0x102Fu, *(_DWORD *)(a1 + 1244) - *(_DWORD *)(a1 + 1240) + 1, 0LL);
        sub_1800EDC3C(a1);
        sub_1800EDB18(a1);
        goto LABEL_35;
      }
    }
LABEL_38:
    sub_1800EE0A4(a1);
  }
LABEL_35:
  result = sub_1800EDAF8(a1);
  if ( !result || !v4 || *(_DWORD *)(a1 + 1240) == -1 || v10 || v12 )
    goto LABEL_36;
  SendMessageW(*(HWND *)(a1 + 1128), 0xB0u, (WPARAM)&wParam, (LPARAM)&lParam);
  result = lstrlenW((LPCWSTR)a2);
  if ( (_DWORD)wParam != (_DWORD)lParam || (_DWORD)wParam == result )
  {
    *(_DWORD *)(a1 + 1248) = -1;
    result = sub_1803AE300(a1, 1LL);
LABEL_36:
    if ( (qword_1806DA480 & 1) != 0 )
      return sub_1800C8874(v30, (__int64)&unk_180623020, (const wchar_t *)a2);
  }
  return result;
}
