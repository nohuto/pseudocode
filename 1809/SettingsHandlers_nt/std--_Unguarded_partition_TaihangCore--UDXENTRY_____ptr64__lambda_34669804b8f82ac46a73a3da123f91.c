/*
 * XREFs of std::_Unguarded_partition_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x180253DC4
 * Callers:
 *     std::_Sort_TaihangCore::UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x180253B0C (std--_Sort_TaihangCore--UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___.c)
 * Callees:
 *     std::_Median_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x180253998 (std--_Median_TaihangCore--UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___.c)
 */

unsigned int **__fastcall std::_Unguarded_partition_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___(
        unsigned int **a1,
        unsigned int *a2,
        unsigned __int64 a3)
{
  unsigned int *v6; // rbx
  unsigned int *v7; // r10
  unsigned int v8; // eax
  unsigned int *v9; // rcx
  unsigned int v10; // eax
  unsigned int *v11; // r11
  unsigned int *v12; // r9
  __int128 v13; // xmm3
  unsigned int v14; // edx
  __int128 v15; // xmm4
  __int128 v16; // xmm5
  __int64 v17; // xmm2_8
  bool v18; // zf
  unsigned int *v19; // rdx
  unsigned int v20; // ecx
  __int128 v21; // xmm3
  __int128 v22; // xmm4
  __int128 v23; // xmm5
  __int64 v24; // xmm2_8
  unsigned int v25; // ecx
  __int128 v26; // xmm3
  __int128 v27; // xmm4
  __int128 v28; // xmm5
  __int64 v29; // xmm2_8
  unsigned int *v30; // rdx
  __int128 v31; // xmm3
  unsigned int v32; // ecx
  __int128 v33; // xmm4
  __int128 v34; // xmm5
  __int64 v35; // xmm2_8
  unsigned int v36; // ecx
  __int128 v37; // xmm3
  __int128 v38; // xmm4
  __int128 v39; // xmm5
  __int64 v40; // xmm2_8
  __int128 v41; // xmm3
  unsigned int v42; // ecx
  __int128 v43; // xmm4
  __int128 v44; // xmm5
  __int64 v45; // xmm2_8
  unsigned int v46; // ecx
  __int128 v47; // xmm3
  __int128 v48; // xmm4
  __int128 v49; // xmm5
  __int64 v50; // xmm2_8
  unsigned int **result; // rax

  v6 = &a2[15 * ((__int64)(a3 - (_QWORD)a2) / 120)];
  std::_Median_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___(
    a2,
    &a2[15 * ((__int64)(a3 - (_QWORD)a2) / 120)],
    (__int128 *)(a3 - 60));
  v7 = v6 + 15;
  if ( a2 < v6 )
  {
    v8 = *v6;
    do
    {
      v9 = v6 - 15;
      if ( *(v6 - 15) > v8 )
        break;
      if ( v8 > *v9 )
        break;
      v8 = *v9;
      v6 -= 15;
    }
    while ( a2 < v9 );
  }
  if ( (unsigned __int64)v7 < a3 )
  {
    v10 = *v6;
    do
    {
      if ( *v7 > v10 )
        break;
      if ( v10 > *v7 )
        break;
      v7 += 15;
    }
    while ( (unsigned __int64)v7 < a3 );
  }
  v11 = v7;
  v12 = v6;
  while ( 1 )
  {
    if ( (unsigned __int64)v11 < a3 )
    {
      if ( *v6 > *v11 )
        goto LABEL_16;
      if ( *v11 <= *v6 )
      {
        v13 = *(_OWORD *)v7;
        v14 = v7[14];
        v15 = *((_OWORD *)v7 + 1);
        v16 = *((_OWORD *)v7 + 2);
        v17 = *((_QWORD *)v7 + 6);
        *(_OWORD *)v7 = *(_OWORD *)v11;
        *((_OWORD *)v7 + 1) = *((_OWORD *)v11 + 1);
        *((_OWORD *)v7 + 2) = *((_OWORD *)v11 + 2);
        *((_QWORD *)v7 + 6) = *((_QWORD *)v11 + 6);
        v7[14] = v11[14];
        *(_OWORD *)v11 = v13;
        *((_OWORD *)v11 + 1) = v15;
        *((_OWORD *)v11 + 2) = v16;
        *((_QWORD *)v11 + 6) = v17;
        v11[14] = v14;
LABEL_15:
        v7 += 15;
        goto LABEL_16;
      }
    }
    v18 = v12 == a2;
    if ( v12 > a2 )
    {
      v19 = v12 - 15;
      do
      {
        if ( *v19 <= *v6 )
        {
          if ( *v6 > *v19 )
            break;
          v20 = *(v6 - 1);
          v6 -= 15;
          v21 = *(_OWORD *)v6;
          v22 = *((_OWORD *)v6 + 1);
          v23 = *((_OWORD *)v6 + 2);
          v24 = *((_QWORD *)v6 + 6);
          *(_OWORD *)v6 = *(_OWORD *)v19;
          *((_OWORD *)v6 + 1) = *((_OWORD *)v19 + 1);
          *((_OWORD *)v6 + 2) = *((_OWORD *)v19 + 2);
          *((_QWORD *)v6 + 6) = *((_QWORD *)v19 + 6);
          v6[14] = v19[14];
          *(_OWORD *)v19 = v21;
          *((_OWORD *)v19 + 1) = v22;
          *((_OWORD *)v19 + 2) = v23;
          *((_QWORD *)v19 + 6) = v24;
          v19[14] = v20;
        }
        v12 -= 15;
        v19 -= 15;
      }
      while ( a2 < v12 );
      v18 = v12 == a2;
    }
    if ( v18 )
      break;
    v12 -= 15;
    if ( v11 == (unsigned int *)a3 )
    {
      v6 -= 15;
      if ( v12 != v6 )
      {
        v36 = v12[14];
        v37 = *(_OWORD *)v12;
        v38 = *((_OWORD *)v12 + 1);
        v39 = *((_OWORD *)v12 + 2);
        v40 = *((_QWORD *)v12 + 6);
        *(_OWORD *)v12 = *(_OWORD *)v6;
        *((_OWORD *)v12 + 1) = *((_OWORD *)v6 + 1);
        *((_OWORD *)v12 + 2) = *((_OWORD *)v6 + 2);
        *((_QWORD *)v12 + 6) = *((_QWORD *)v6 + 6);
        v12[14] = v6[14];
        *(_OWORD *)v6 = v37;
        *((_OWORD *)v6 + 1) = v38;
        *((_OWORD *)v6 + 2) = v39;
        *((_QWORD *)v6 + 6) = v40;
        v6[14] = v36;
      }
      v41 = *(_OWORD *)v6;
      v42 = v6[14];
      v7 -= 15;
      v43 = *((_OWORD *)v6 + 1);
      v44 = *((_OWORD *)v6 + 2);
      v45 = *((_QWORD *)v6 + 6);
      *(_OWORD *)v6 = *(_OWORD *)v7;
      *((_OWORD *)v6 + 1) = *((_OWORD *)v7 + 1);
      *((_OWORD *)v6 + 2) = *((_OWORD *)v7 + 2);
      *((_QWORD *)v6 + 6) = *((_QWORD *)v7 + 6);
      v6[14] = v7[14];
      *(_OWORD *)v7 = v41;
      *((_OWORD *)v7 + 1) = v43;
      *((_OWORD *)v7 + 2) = v44;
      *((_QWORD *)v7 + 6) = v45;
      v7[14] = v42;
    }
    else
    {
      v46 = v11[14];
      v47 = *(_OWORD *)v11;
      v48 = *((_OWORD *)v11 + 1);
      v49 = *((_OWORD *)v11 + 2);
      v50 = *((_QWORD *)v11 + 6);
      *(_OWORD *)v11 = *(_OWORD *)v12;
      *((_OWORD *)v11 + 1) = *((_OWORD *)v12 + 1);
      *((_OWORD *)v11 + 2) = *((_OWORD *)v12 + 2);
      *((_QWORD *)v11 + 6) = *((_QWORD *)v12 + 6);
      v11[14] = v12[14];
      *(_OWORD *)v12 = v47;
      *((_OWORD *)v12 + 1) = v48;
      *((_OWORD *)v12 + 2) = v49;
      *((_QWORD *)v12 + 6) = v50;
      v12[14] = v46;
LABEL_16:
      v11 += 15;
    }
  }
  if ( v11 != (unsigned int *)a3 )
  {
    if ( v7 != v11 )
    {
      v25 = v6[14];
      v26 = *(_OWORD *)v6;
      v27 = *((_OWORD *)v6 + 1);
      v28 = *((_OWORD *)v6 + 2);
      v29 = *((_QWORD *)v6 + 6);
      *(_OWORD *)v6 = *(_OWORD *)v7;
      *((_OWORD *)v6 + 1) = *((_OWORD *)v7 + 1);
      *((_OWORD *)v6 + 2) = *((_OWORD *)v7 + 2);
      *((_QWORD *)v6 + 6) = *((_QWORD *)v7 + 6);
      v6[14] = v7[14];
      *(_OWORD *)v7 = v26;
      *((_OWORD *)v7 + 1) = v27;
      *((_OWORD *)v7 + 2) = v28;
      *((_QWORD *)v7 + 6) = v29;
      v7[14] = v25;
    }
    v30 = v6;
    v6 += 15;
    v31 = *(_OWORD *)v30;
    v32 = v30[14];
    v33 = *((_OWORD *)v30 + 1);
    v34 = *((_OWORD *)v30 + 2);
    v35 = *((_QWORD *)v30 + 6);
    *(_OWORD *)v30 = *(_OWORD *)v11;
    *((_OWORD *)v30 + 1) = *((_OWORD *)v11 + 1);
    *((_OWORD *)v30 + 2) = *((_OWORD *)v11 + 2);
    *((_QWORD *)v30 + 6) = *((_QWORD *)v11 + 6);
    v30[14] = v11[14];
    *(_OWORD *)v11 = v31;
    *((_OWORD *)v11 + 1) = v33;
    *((_OWORD *)v11 + 2) = v34;
    *((_QWORD *)v11 + 6) = v35;
    v11[14] = v32;
    goto LABEL_15;
  }
  *a1 = v6;
  result = a1;
  a1[1] = v7;
  return result;
}
