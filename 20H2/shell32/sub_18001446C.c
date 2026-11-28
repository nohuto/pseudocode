/*
 * XREFs of sub_18001446C @ 0x18001446C
 * Callers:
 *     sub_180014360 @ 0x180014360 (sub_180014360.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18001446C(__int64 a1)
{
  _DWORD *v1; // rdx
  int v3; // r8d
  int *v4; // rax
  int wSrc; // ebx
  int v6; // edi
  int v7; // r8d
  int *v8; // rcx
  int v9; // r8d
  __int64 v10; // rax
  int v11; // r9d
  int ySrc; // r10d
  int v13; // ebx
  int hDest; // edi
  __int64 v15; // r8
  int v16; // edx
  __int64 v17; // r10
  int *v18; // rax
  __int64 v19; // rax
  int v20; // r9d
  int hSrc; // [rsp+48h] [rbp-18h]
  int hSrca; // [rsp+48h] [rbp-18h]

  v1 = *(_DWORD **)(a1 + 32);
  v3 = v1[1];
  v4 = *(int **)(a1 + 16);
  hSrc = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL) - v3;
  wSrc = *(_DWORD *)(a1 + 40) - *v4 - v4[2];
  v6 = v1[2] - *v4 - v4[2] - *v1;
  StretchBlt(*(HDC *)a1, *v4, v3, v6, hSrc, *(HDC *)(a1 + 8), *v4, 0, wSrc, hSrc, 0xCC0020u);
  v7 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 12LL);
  hSrca = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 12LL) - v7;
  StretchBlt(
    *(HDC *)a1,
    **(_DWORD **)(a1 + 16),
    v7,
    v6,
    hSrca,
    *(HDC *)(a1 + 8),
    **(_DWORD **)(a1 + 16),
    *(_DWORD *)(a1 + 40) - hSrca,
    wSrc,
    hSrca,
    0xCC0020u);
  v8 = *(int **)(a1 + 32);
  v9 = v8[1];
  v10 = *(_QWORD *)(a1 + 16);
  v11 = **(_DWORD **)(a1 + 24) - *v8;
  ySrc = *(_DWORD *)(v10 + 4);
  v13 = *(_DWORD *)(a1 + 40) - ySrc - *(_DWORD *)(v10 + 12);
  hDest = v8[3] - ySrc - *(_DWORD *)(v10 + 12) - v9;
  StretchBlt(*(HDC *)a1, *v8, ySrc + v9, v11, hDest, *(HDC *)(a1 + 8), 0, ySrc, v11, v13, 0xCC0020u);
  v15 = *(_QWORD *)(a1 + 32);
  v16 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL);
  StretchBlt(
    *(HDC *)a1,
    v16,
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4LL) + *(_DWORD *)(v15 + 4),
    *(_DWORD *)(v15 + 8) - v16,
    hDest,
    *(HDC *)(a1 + 8),
    *(_DWORD *)(a1 + 40) - (*(_DWORD *)(v15 + 8) - v16),
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4LL),
    *(_DWORD *)(v15 + 8) - v16,
    v13,
    0xCC0020u);
  GdiAlphaBlend(
    *(HDC *)a1,
    **(_DWORD **)(a1 + 32),
    *(_DWORD *)(*(_QWORD *)(a1 + 32) + 4LL),
    **(_DWORD **)(a1 + 16),
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4LL),
    *(HDC *)(a1 + 8),
    0,
    0,
    **(_DWORD **)(a1 + 16),
    **(_DWORD **)(a1 + 16),
    (BLENDFUNCTION)33488896);
  v17 = *(_QWORD *)(a1 + 16);
  GdiAlphaBlend(
    *(HDC *)a1,
    *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL) - *(_DWORD *)(v17 + 8),
    *(_DWORD *)(*(_QWORD *)(a1 + 32) + 4LL),
    *(_DWORD *)(v17 + 8),
    *(_DWORD *)(v17 + 4),
    *(HDC *)(a1 + 8),
    *(_DWORD *)(a1 + 40) - *(_DWORD *)(v17 + 8),
    0,
    *(_DWORD *)(v17 + 8),
    *(_DWORD *)(v17 + 8),
    (BLENDFUNCTION)33488896);
  v18 = *(int **)(a1 + 16);
  GdiAlphaBlend(
    *(HDC *)a1,
    **(_DWORD **)(a1 + 32),
    *(_DWORD *)(*(_QWORD *)(a1 + 32) + 12LL) - v18[3],
    *v18,
    v18[3],
    *(HDC *)(a1 + 8),
    0,
    *(_DWORD *)(a1 + 40) - v18[3],
    *v18,
    *v18,
    (BLENDFUNCTION)33488896);
  v19 = *(_QWORD *)(a1 + 16);
  v20 = *(_DWORD *)(v19 + 8);
  return GdiAlphaBlend(
           *(HDC *)a1,
           *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL) - v20,
           *(_DWORD *)(*(_QWORD *)(a1 + 32) + 12LL) - *(_DWORD *)(v19 + 12),
           v20,
           *(_DWORD *)(v19 + 12),
           *(HDC *)(a1 + 8),
           *(_DWORD *)(a1 + 40) - v20,
           *(_DWORD *)(a1 + 40) - *(_DWORD *)(v19 + 12),
           v20,
           v20,
           (BLENDFUNCTION)33488896);
}
