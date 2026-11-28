/*
 * XREFs of ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z @ 0x1800ACBD0
 * Callers:
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0PEBG0@Z @ 0x1800ACF4C (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0PEBG0@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18000A970 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018644 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x180018668 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x180019256 (memmove_0.c)
 *     memcpy_0 @ 0x18001927C (memcpy_0.c)
 */

_QWORD *__fastcall std::wstring::replace(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        _QWORD *a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  _QWORD *v7; // r14
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r13
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r15
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // r15
  unsigned __int64 v18; // rax
  _QWORD *v19; // rdx
  _QWORD *v20; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // rdx
  _QWORD *v23; // rcx
  _QWORD *v24; // rdx
  _QWORD *v25; // rcx
  char *v26; // rdx
  char *v27; // rcx
  size_t v28; // r8
  _QWORD *v29; // rdx
  _QWORD *v30; // rcx
  _QWORD *v31; // rcx
  _QWORD *v32; // rax
  unsigned __int64 v33; // r14
  _QWORD *v34; // rdx
  _QWORD *v35; // rcx
  _QWORD *v36; // rdx
  _QWORD *v37; // rcx
  _QWORD *v38; // rdx
  _QWORD *v39; // rcx
  __int64 v40; // r14
  _QWORD *v41; // rdx
  _QWORD *v42; // rcx
  bool v43; // cf
  _QWORD *v44; // rax
  unsigned __int64 v46; // [rsp+60h] [rbp+8h]

  v7 = a4;
  v8 = a1[2];
  v9 = a3;
  if ( v8 < a2 || (v11 = a4[2], v12 = a5, v11 < a5) )
    std::_Xout_of_range("invalid string position");
  v13 = a6;
  v14 = v8 - a2;
  if ( v8 - a2 < a3 )
    v9 = v8 - a2;
  v15 = v11 - a5;
  if ( v15 < a6 )
    v13 = v15;
  v16 = v8 - v9;
  if ( ~v13 <= v8 - v9 )
    std::_Xlength_error("string too long");
  v17 = v14 - v9;
  v46 = v16 + v13;
  if ( v8 < v16 + v13 )
    std::wstring::_Grow(a1, v16 + v13, 0);
  v18 = a1[3];
  if ( a1 != v7 )
  {
    if ( v18 < 8 )
      v19 = a1;
    else
      v19 = (_QWORD *)*a1;
    if ( v18 < 8 )
      v20 = a1;
    else
      v20 = (_QWORD *)*a1;
    if ( v17 )
    {
      memmove_0((char *)v20 + 2 * a2 + 2 * v13, (char *)v19 + 2 * a2 + 2 * v9, 2 * v17);
      v18 = a1[3];
    }
    if ( v7[3] >= 8uLL )
      v7 = (_QWORD *)*v7;
    if ( v18 < 8 )
      v21 = a1;
    else
      v21 = (_QWORD *)*a1;
    if ( v13 )
      memcpy_0((char *)v21 + 2 * a2, (char *)v7 + 2 * a5, 2 * v13);
    goto LABEL_103;
  }
  if ( v13 > v9 )
  {
    if ( a5 > a2 )
    {
      v33 = a2 + v9;
      if ( a2 + v9 > a5 )
      {
        if ( v18 < 8 )
          v36 = a1;
        else
          v36 = (_QWORD *)*a1;
        if ( v18 < 8 )
          v37 = a1;
        else
          v37 = (_QWORD *)*a1;
        if ( v9 )
        {
          memmove_0((char *)v37 + 2 * a2, (char *)v36 + 2 * a5, 2 * v9);
          v18 = a1[3];
        }
        if ( v18 < 8 )
          v38 = a1;
        else
          v38 = (_QWORD *)*a1;
        if ( v18 < 8 )
          v39 = a1;
        else
          v39 = (_QWORD *)*a1;
        v40 = 2 * v33;
        if ( v17 )
        {
          memmove_0((char *)v39 + 2 * a2 + 2 * v13, (char *)v38 + v40, 2 * v17);
          v18 = a1[3];
        }
        if ( v18 < 8 )
          v41 = a1;
        else
          v41 = (_QWORD *)*a1;
        if ( v18 < 8 )
          v42 = a1;
        else
          v42 = (_QWORD *)*a1;
        if ( v13 != v9 )
        {
          v28 = 2 * (v13 - v9);
          v26 = (char *)v41 + 2 * v13 + 2 * a5;
          v27 = (char *)v42 + v40;
          goto LABEL_102;
        }
        goto LABEL_103;
      }
      if ( v18 < 8 )
        v34 = a1;
      else
        v34 = (_QWORD *)*a1;
      if ( v18 < 8 )
        v35 = a1;
      else
        v35 = (_QWORD *)*a1;
      if ( v17 )
      {
        memmove_0((char *)v35 + 2 * a2 + 2 * v13, (char *)v34 + 2 * v33, 2 * v17);
        v18 = a1[3];
      }
      if ( v18 < 8 )
        v31 = a1;
      else
        v31 = (_QWORD *)*a1;
      if ( v18 < 8 )
        v32 = a1;
      else
        v32 = (_QWORD *)*a1;
      if ( !v13 )
        goto LABEL_103;
      v12 = v13 + a5 - v9;
    }
    else
    {
      if ( v18 < 8 )
        v29 = a1;
      else
        v29 = (_QWORD *)*a1;
      if ( v18 < 8 )
        v30 = a1;
      else
        v30 = (_QWORD *)*a1;
      if ( v17 )
      {
        memmove_0((char *)v30 + 2 * a2 + 2 * v13, (char *)v29 + 2 * a2 + 2 * v9, 2 * v17);
        v18 = a1[3];
      }
      if ( v18 < 8 )
        v31 = a1;
      else
        v31 = (_QWORD *)*a1;
      if ( v18 < 8 )
        v32 = a1;
      else
        v32 = (_QWORD *)*a1;
      if ( !v13 )
        goto LABEL_103;
    }
    v26 = (char *)v31 + 2 * v12;
    v27 = (char *)v32 + 2 * a2;
    v28 = 2 * v13;
    goto LABEL_102;
  }
  if ( v18 < 8 )
    v22 = a1;
  else
    v22 = (_QWORD *)*a1;
  if ( v18 < 8 )
    v23 = a1;
  else
    v23 = (_QWORD *)*a1;
  if ( v13 )
  {
    memmove_0((char *)v23 + 2 * a2, (char *)v22 + 2 * a5, 2 * v13);
    v18 = a1[3];
  }
  if ( v18 < 8 )
    v24 = a1;
  else
    v24 = (_QWORD *)*a1;
  if ( v18 < 8 )
    v25 = a1;
  else
    v25 = (_QWORD *)*a1;
  if ( v17 )
  {
    v26 = (char *)v24 + 2 * a2 + 2 * v9;
    v27 = (char *)v25 + 2 * a2 + 2 * v13;
    v28 = 2 * v17;
LABEL_102:
    memmove_0(v27, v26, v28);
  }
LABEL_103:
  v43 = a1[3] < 8uLL;
  a1[2] = v46;
  if ( v43 )
    v44 = a1;
  else
    v44 = (_QWORD *)*a1;
  *((_WORD *)v44 + v46) = 0;
  return a1;
}
