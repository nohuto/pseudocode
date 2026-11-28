/*
 * XREFs of sub_1C0023468 @ 0x1C0023468
 * Callers:
 *     sub_1C0023E80 @ 0x1C0023E80 (sub_1C0023E80.c)
 * Callees:
 *     sub_1C0004170 @ 0x1C0004170 (sub_1C0004170.c)
 *     sub_1C00094B0 @ 0x1C00094B0 (sub_1C00094B0.c)
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0023A64 @ 0x1C0023A64 (sub_1C0023A64.c)
 *     sub_1C0023AF0 @ 0x1C0023AF0 (sub_1C0023AF0.c)
 */

void __fastcall sub_1C0023468(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  unsigned int *v5; // rdx
  __int64 v6; // r10
  int v7; // r9d
  _DWORD *v8; // rbx
  unsigned int *v9; // r15
  unsigned int v10; // ebx
  unsigned int *v11; // rax
  int v12; // r9d
  int v13; // ebx
  unsigned __int8 v14; // al
  __m128 *v15; // rbp
  __int64 v16; // rax
  __int64 v17; // rsi
  __int64 v18; // rax
  int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // r9d
  __int64 v22; // rax
  __int64 v23; // r14
  __int64 ErrorSource; // rax
  int v25; // [rsp+20h] [rbp-38h]

  *a2 = 0;
  v5 = *(unsigned int **)(a1 + 8);
  *a3 = 0;
  v6 = *(_QWORD *)(*(_QWORD *)v5 + 104LL);
  if ( (*(_BYTE *)(v6 + 728) & 0x10) == 0 )
    return;
  v7 = *(unsigned __int16 *)(a1 + 82);
  if ( !(_WORD)v7 )
    return;
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v5 + 136LL) + 72LL) & 8) == 0 && (dword_1C0034400 & 0x80u) == 0 )
    return;
  v8 = (_DWORD *)(a1 + 2008);
  sub_1C00094B0(v6, v5[2], (unsigned __int8 *)(a1 + 2008), v7 + 44, 4u);
  v9 = (unsigned int *)(a1 + 2012);
  sub_1C00094B0(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 2012),
    *(unsigned __int16 *)(a1 + 82) + 48,
    4u);
  if ( (*v8 & 7) == 0 )
    return;
  v10 = *v9;
  if ( (*v9 & 0x7FFFFFF) == 0 )
    return;
  v11 = *(unsigned int **)(a1 + 8);
  v12 = *(unsigned __int16 *)(a1 + 82);
  *a2 = 1;
  sub_1C00094B0(*(_QWORD *)(*(_QWORD *)v11 + 104LL), v11[2], (unsigned __int8 *)(a1 + 2016), v12 + 52, 4u);
  if ( (v10 & 0xC) != 0 )
  {
    v14 = *(_BYTE *)(a1 + 2019);
    v13 = (v10 >> 6) & 1;
  }
  else
  {
    if ( (v10 & 3) == 0 )
      return;
    v13 = 2;
    v14 = *(_BYTE *)(a1 + 2017);
  }
  v15 = 0LL;
  v16 = sub_1C0023A64(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL), v14);
  v17 = v16;
  if ( v16 )
  {
    v15 = (__m128 *)(*(_QWORD *)(v16 + 200) + 116LL);
    sub_1C000FAC0(v15, 0, 0x4CuLL);
    v18 = *(_QWORD *)(v17 + 200);
    v19 = *(_DWORD *)v18;
    if ( *(int *)v18 < 0 )
      goto LABEL_20;
    if ( v19 > 1 )
    {
      if ( v19 <= 3 )
        goto LABEL_20;
      if ( v19 > 6 )
      {
        if ( v19 == 7 )
        {
          v20 = *(unsigned __int16 *)(v18 + 112);
          if ( !(_WORD)v20 )
          {
LABEL_20:
            v22 = *(_QWORD *)(v17 + 200);
            if ( *(_WORD *)(v22 + 112) && !v13 && v15->m128_i32[1] == 0x4000 )
              v13 = 2;
            if ( *(_DWORD *)(a1 + 132) == 1 )
            {
              v23 = v22 + 416;
              if ( v22 != -416 )
              {
                *(_DWORD *)(v22 + 504) = *(_DWORD *)v22;
                sub_1C0023AF0(v17, v23, (_DWORD)v15, v13, v25, *(_DWORD *)(a1 + 164));
                ErrorSource = WheaGetErrorSource(*(unsigned int *)(v23 + 24));
                PshedRetrieveErrorInfo(v23, ErrorSource);
                WheaReportHwError(v23);
              }
            }
            goto LABEL_27;
          }
          v21 = 76;
LABEL_19:
          sub_1C000AB60(*(_QWORD *)(v18 + 8), (unsigned __int8 *)v15, v20, v21);
          goto LABEL_20;
        }
        if ( v19 > 10 )
          goto LABEL_20;
      }
    }
    v20 = *(unsigned __int16 *)(v18 + 112);
    if ( !(_WORD)v20 )
      goto LABEL_20;
    v21 = 44;
    goto LABEL_19;
  }
LABEL_27:
  *v9 = 0x7FFFFFFF;
  sub_1C0004170(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    a1 + 2012,
    *(unsigned __int16 *)(a1 + 82) + 48,
    4u);
  sub_1C00094B0(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 2012),
    *(unsigned __int16 *)(a1 + 82) + 48,
    4u);
  if ( v17 )
  {
    if ( *(_WORD *)(*(_QWORD *)(v17 + 200) + 112LL) )
    {
      v15->m128_i32[1] = -1;
      sub_1C000A2E0(
        *(_QWORD *)(*(_QWORD *)(v17 + 200) + 8LL),
        &v15->m128_u8[4],
        *(unsigned __int16 *)(*(_QWORD *)(v17 + 200) + 112LL) + 4,
        4u);
      v15->m128_i32[1] = 0;
      v15[1].m128_i32[0] = -1;
      sub_1C000A2E0(
        *(_QWORD *)(*(_QWORD *)(v17 + 200) + 8LL),
        (unsigned __int8 *)&v15[1],
        *(unsigned __int16 *)(*(_QWORD *)(v17 + 200) + 112LL) + 16,
        4u);
      v15[1].m128_i32[0] = 0;
    }
  }
}
