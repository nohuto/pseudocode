/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YA?AU?$pair@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV12@@0@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0U?$less@X@0@@Z @ 0x180097B90
 * Callers:
 *     ??$_Sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0_JU?$less@X@0@@Z @ 0x180098420 (--$_Sort_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@X.c)
 * Callees:
 *     ??$?M_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x180097A70 (--$-M_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ??$_Med3_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@00U?$less@X@0@@Z @ 0x18009893C (--$_Med3_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@X.c)
 */

char **__fastcall std::_Partition_by_median_guess_unchecked<std::wstring *,std::less<void>>(
        char **a1,
        char *a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // r15
  char *v5; // r14
  __int64 v6; // rdi
  char *v8; // rcx
  unsigned __int64 v9; // r8
  char *v10; // r8
  char *v11; // rdi
  char *v12; // rbx
  char *v13; // rax
  char *v14; // r10
  char *v15; // rcx
  unsigned __int64 v16; // rsi
  char *v17; // r11
  unsigned __int64 v18; // rdi
  __int64 v19; // r9
  int v20; // edx
  signed __int64 v21; // r11
  bool v22; // sf
  char *v23; // rdx
  char *v24; // r11
  __int64 v25; // r9
  int v26; // ecx
  __int64 v27; // r11
  bool v28; // sf
  bool v29; // zf
  char *v30; // rcx
  char *v31; // rdx
  unsigned __int64 v32; // rsi
  char *v33; // rbx
  unsigned __int64 v34; // rbp
  __int64 v35; // r11
  int v36; // r9d
  signed __int64 v37; // rbx
  bool v38; // sf
  char *v39; // r9
  char *v40; // rbx
  __int64 v41; // r11
  int v42; // edx
  signed __int64 v43; // rbx
  __int128 v44; // xmm2
  __int128 v45; // xmm3
  __int128 v46; // xmm2
  __int128 v47; // xmm3
  bool v48; // sf
  __int128 v49; // xmm2
  __int128 v50; // xmm3
  __int128 v51; // xmm2
  __int128 v52; // xmm3
  __int128 v53; // xmm2
  __int128 v54; // xmm3
  __int128 v55; // xmm2
  __int128 v56; // xmm3
  __int128 v57; // xmm2
  __int128 v58; // xmm3
  char **result; // rax
  __int64 v60; // rsi
  __int64 v61; // rdi
  char *v62; // rbp

  v3 = a3 - 32;
  v5 = &a2[32 * ((__int64)(a3 - (_QWORD)a2) >> 6)];
  v6 = (__int64)(a3 - 32 - (_QWORD)a2) >> 5;
  v8 = a2;
  if ( v6 > 40 )
  {
    v60 = (v6 + 1) >> 3;
    v61 = 32 * v60;
    v60 <<= 6;
    v62 = &a2[v61];
    std::_Med3_unchecked<std::wstring *,std::less<void>>(a2, &a2[v61], &a2[v60]);
    std::_Med3_unchecked<std::wstring *,std::less<void>>(&v5[-v61], v5, &v5[v61]);
    std::_Med3_unchecked<std::wstring *,std::less<void>>(v3 - v60, v3 - v61, v3);
    v9 = v3 - v61;
    v8 = v62;
  }
  else
  {
    v9 = a3 - 32;
  }
  std::_Med3_unchecked<std::wstring *,std::less<void>>(v8, v5, v9);
  v10 = v5 + 32;
  if ( a2 < v5 )
  {
    v11 = v5;
    do
    {
      v12 = v11 - 32;
      if ( (unsigned __int8)std::operator<<wchar_t>(v11 - 32, v11) )
        break;
      if ( (unsigned __int8)std::operator<<wchar_t>(v11, (_QWORD *)v11 - 4) )
        break;
      v5 = v11 - 32;
      v11 -= 32;
    }
    while ( a2 < v12 );
  }
  while ( (unsigned __int64)v10 < a3
       && !(unsigned __int8)std::operator<<wchar_t>(v10, v5)
       && !(unsigned __int8)std::operator<<wchar_t>(v5, v10) )
    v10 += 32;
  v13 = v10;
  v14 = v5;
  while ( 2 )
  {
    while ( (unsigned __int64)v13 < a3 )
    {
      v15 = v13;
      v16 = *((_QWORD *)v13 + 2);
      if ( *((_QWORD *)v13 + 3) >= 8uLL )
        v15 = *(char **)v13;
      v17 = v5;
      v18 = *((_QWORD *)v5 + 2);
      if ( *((_QWORD *)v5 + 3) >= 8uLL )
        v17 = *(char **)v5;
      v19 = *((_QWORD *)v13 + 2);
      if ( v16 >= v18 )
        v19 = *((_QWORD *)v5 + 2);
      v20 = 0;
      if ( v19 )
      {
        v21 = v17 - v15;
        while ( 1 )
        {
          if ( *(_WORD *)&v15[v21] < *(_WORD *)v15 )
          {
            v20 = -1;
            goto LABEL_27;
          }
          if ( *(_WORD *)&v15[v21] > *(_WORD *)v15 )
            break;
          if ( v19 == 1 )
            goto LABEL_27;
          --v19;
          v15 += 2;
        }
        v20 = 1;
      }
LABEL_27:
      v22 = v20 < 0;
      if ( !v20 )
      {
        if ( v18 > v16 )
          goto LABEL_29;
        if ( v18 < v16 )
          goto LABEL_80;
        v22 = 0;
      }
      if ( v22 )
        goto LABEL_80;
LABEL_29:
      v23 = v5;
      if ( *((_QWORD *)v5 + 3) >= 8uLL )
        v23 = *(char **)v5;
      v24 = v13;
      if ( *((_QWORD *)v13 + 3) >= 8uLL )
        v24 = *(char **)v13;
      v25 = *((_QWORD *)v5 + 2);
      if ( v18 >= v16 )
        v25 = *((_QWORD *)v13 + 2);
      v26 = 0;
      if ( v25 )
      {
        v27 = v24 - v23;
        while ( 1 )
        {
          if ( *(_WORD *)&v23[v27] < *(_WORD *)v23 )
          {
            v26 = -1;
            goto LABEL_42;
          }
          if ( *(_WORD *)&v23[v27] > *(_WORD *)v23 )
            break;
          if ( v25 == 1 )
            goto LABEL_42;
          --v25;
          v23 += 2;
        }
        v26 = 1;
      }
LABEL_42:
      v28 = v26 < 0;
      if ( !v26 )
      {
        if ( v16 < v18 )
          break;
        if ( v16 > v18 )
          goto LABEL_87;
        v28 = 0;
      }
      if ( v28 )
        break;
LABEL_87:
      if ( v10 != v13 )
      {
        v49 = *(_OWORD *)v10;
        v50 = *((_OWORD *)v10 + 1);
        *(_OWORD *)v10 = *(_OWORD *)v13;
        *((_OWORD *)v10 + 1) = *((_OWORD *)v13 + 1);
        *(_OWORD *)v13 = v49;
        *((_OWORD *)v13 + 1) = v50;
      }
      v10 += 32;
LABEL_80:
      v13 += 32;
    }
    v29 = v14 == a2;
    if ( v14 <= a2 )
      goto LABEL_77;
    v30 = v14 - 32;
    while ( 2 )
    {
      v31 = v5;
      v32 = *((_QWORD *)v5 + 2);
      if ( *((_QWORD *)v5 + 3) >= 8uLL )
        v31 = *(char **)v5;
      v33 = v30;
      v34 = *((_QWORD *)v30 + 2);
      if ( *((_QWORD *)v30 + 3) >= 8uLL )
        v33 = *(char **)v30;
      v35 = *((_QWORD *)v5 + 2);
      if ( v32 >= v34 )
        v35 = *((_QWORD *)v30 + 2);
      v36 = 0;
      if ( v35 )
      {
        v37 = v33 - v31;
        while ( 1 )
        {
          if ( *(_WORD *)&v31[v37] < *(_WORD *)v31 )
          {
            v36 = -1;
            goto LABEL_59;
          }
          if ( *(_WORD *)&v31[v37] > *(_WORD *)v31 )
            break;
          if ( v35 == 1 )
            goto LABEL_59;
          --v35;
          v31 += 2;
        }
        v36 = 1;
      }
LABEL_59:
      v38 = v36 < 0;
      if ( v36 )
      {
LABEL_60:
        if ( !v38 )
          goto LABEL_61;
LABEL_75:
        v14 -= 32;
        v30 -= 32;
        if ( a2 >= v14 )
          goto LABEL_76;
        continue;
      }
      break;
    }
    if ( v34 <= v32 )
    {
      if ( v34 >= v32 )
      {
        v38 = 0;
        goto LABEL_60;
      }
      goto LABEL_75;
    }
LABEL_61:
    v39 = v30;
    if ( *((_QWORD *)v30 + 3) >= 8uLL )
      v39 = *(char **)v30;
    v40 = v5;
    if ( *((_QWORD *)v5 + 3) >= 8uLL )
      v40 = *(char **)v5;
    v41 = *((_QWORD *)v30 + 2);
    if ( v34 >= v32 )
      v41 = *((_QWORD *)v5 + 2);
    v42 = 0;
    if ( v41 )
    {
      v43 = v40 - v39;
      while ( 1 )
      {
        if ( *(_WORD *)&v39[v43] < *(_WORD *)v39 )
        {
          v42 = -1;
          goto LABEL_82;
        }
        if ( *(_WORD *)&v39[v43] > *(_WORD *)v39 )
          break;
        if ( v41 == 1 )
          goto LABEL_82;
        --v41;
        v39 += 2;
      }
      v42 = 1;
    }
LABEL_82:
    v48 = v42 < 0;
    if ( v42 )
    {
LABEL_83:
      if ( v48 )
        goto LABEL_76;
      goto LABEL_73;
    }
    if ( v32 > v34 )
    {
LABEL_73:
      v5 -= 32;
      if ( v5 != v30 )
      {
        v44 = *(_OWORD *)v5;
        v45 = *((_OWORD *)v5 + 1);
        *(_OWORD *)v5 = *(_OWORD *)v30;
        *((_OWORD *)v5 + 1) = *((_OWORD *)v30 + 1);
        *(_OWORD *)v30 = v44;
        *((_OWORD *)v30 + 1) = v45;
      }
      goto LABEL_75;
    }
    if ( v32 >= v34 )
    {
      v48 = 0;
      goto LABEL_83;
    }
LABEL_76:
    v29 = v14 == a2;
LABEL_77:
    if ( !v29 )
    {
      v14 -= 32;
      if ( v13 != (char *)a3 )
      {
        v46 = *(_OWORD *)v13;
        v47 = *((_OWORD *)v13 + 1);
        *(_OWORD *)v13 = *(_OWORD *)v14;
        *((_OWORD *)v13 + 1) = *((_OWORD *)v14 + 1);
        *(_OWORD *)v14 = v46;
        *((_OWORD *)v14 + 1) = v47;
        goto LABEL_80;
      }
      v5 -= 32;
      if ( v14 != v5 )
      {
        v51 = *(_OWORD *)v14;
        v52 = *((_OWORD *)v14 + 1);
        *(_OWORD *)v14 = *(_OWORD *)v5;
        *((_OWORD *)v14 + 1) = *((_OWORD *)v5 + 1);
        *(_OWORD *)v5 = v51;
        *((_OWORD *)v5 + 1) = v52;
      }
      v53 = *(_OWORD *)v5;
      v10 -= 32;
      v54 = *((_OWORD *)v5 + 1);
      *(_OWORD *)v5 = *(_OWORD *)v10;
      *((_OWORD *)v5 + 1) = *((_OWORD *)v10 + 1);
      *(_OWORD *)v10 = v53;
      *((_OWORD *)v10 + 1) = v54;
      continue;
    }
    break;
  }
  if ( v13 != (char *)a3 )
  {
    if ( v10 != v13 )
    {
      v55 = *(_OWORD *)v5;
      v56 = *((_OWORD *)v5 + 1);
      *(_OWORD *)v5 = *(_OWORD *)v10;
      *((_OWORD *)v5 + 1) = *((_OWORD *)v10 + 1);
      *(_OWORD *)v10 = v55;
      *((_OWORD *)v10 + 1) = v56;
    }
    v57 = *(_OWORD *)v5;
    v10 += 32;
    v58 = *((_OWORD *)v5 + 1);
    *(_OWORD *)v5 = *(_OWORD *)v13;
    *((_OWORD *)v5 + 1) = *((_OWORD *)v13 + 1);
    v5 += 32;
    *(_OWORD *)v13 = v57;
    *((_OWORD *)v13 + 1) = v58;
    goto LABEL_80;
  }
  result = a1;
  *a1 = v5;
  a1[1] = v10;
  return result;
}
