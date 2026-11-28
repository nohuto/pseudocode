/*
 * XREFs of sub_180124EE0 @ 0x180124EE0
 * Callers:
 *     sub_180125474 @ 0x180125474 (sub_180125474.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801234D4 @ 0x1801234D4 (sub_1801234D4.c)
 *     sub_180124D6C @ 0x180124D6C (sub_180124D6C.c)
 *     sub_180125280 @ 0x180125280 (sub_180125280.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXU_Mutex_count_pair@?A0xd833279a@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801256D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAXU_Mutex_count.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 *__fastcall sub_180124EE0(__int64 *a1, __int64 *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // r13
  _QWORD *v9; // rbx
  char *v11; // rdx
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // rbx
  char *v14; // rcx
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // r8
  _QWORD *v18; // r11
  bool v19; // sf
  char *v20; // rcx
  unsigned __int64 v21; // r14
  char *v22; // rdx
  __int64 v23; // r8
  int v24; // eax
  unsigned __int64 v25; // r11
  bool v26; // sf
  char *v27; // r12
  unsigned __int64 v28; // rbx
  char *v29; // rdx
  unsigned __int64 v30; // r14
  char *v31; // rcx
  __int64 v32; // r8
  int v33; // eax
  __int64 *v34; // r11
  bool v35; // sf
  __int64 *v36; // rbx
  __int64 *v37; // rax
  __int64 *v38; // rax
  __int64 *v39; // rcx
  char *v40; // rcx
  char *v41; // rdx
  unsigned __int64 v42; // r13
  __int64 v43; // r8
  int v44; // eax
  _QWORD *v45; // r11
  __int64 v46; // r8
  bool v47; // sf
  char *v48; // rdx
  unsigned __int64 v49; // rbx
  __int64 v50; // r8
  int v51; // eax
  __int64 v52; // r11
  bool v53; // sf
  _QWORD *v54; // r11
  _QWORD *v55; // rbx
  char *v56; // rdx
  unsigned __int64 v57; // r12
  char *v58; // rcx
  __int64 v59; // r8
  int v60; // eax
  bool v61; // sf
  int v62; // [rsp+20h] [rbp-68h]
  __int64 v63; // [rsp+30h] [rbp-58h] BYREF
  __int64 v64; // [rsp+40h] [rbp-48h] BYREF

  v8 = a5;
  v64 = a5;
  v63 = a5;
  v9 = (_QWORD *)*a1;
  if ( !a1[1] )
  {
    LOBYTE(a3) = 1;
    sub_180124D6C(a1, a2, a3, v9, v62, a5);
    return a2;
  }
  if ( a3 == *v9 )
  {
    v11 = (char *)(a3 + 32);
    v12 = *(_QWORD *)(a3 + 48);
    if ( *(_QWORD *)(a3 + 56) >= 8uLL )
      v11 = *(char **)v11;
    v13 = *(_QWORD *)(a4 + 16);
    v14 = (char *)a4;
    if ( *(_QWORD *)(a4 + 24) >= 8uLL )
      v14 = *(char **)a4;
    v15 = *(_QWORD *)(a3 + 48);
    if ( v12 >= v13 )
      v15 = *(_QWORD *)(a4 + 16);
    v16 = sub_1801234D4(v14, v11, v15);
    v19 = v16 < 0;
    if ( !v16 )
    {
      if ( v13 < v12 )
      {
LABEL_15:
        LOBYTE(v17) = 1;
        sub_180124D6C(a1, a2, v17, v18, v62, a5);
        return a2;
      }
      if ( v13 > v12 )
        goto LABEL_85;
      v19 = 0;
    }
    if ( v19 )
      goto LABEL_15;
LABEL_85:
    *a2 = *(_QWORD *)sub_180125280((_DWORD)a1, (unsigned int)&v63, v17, a4, v8);
    return a2;
  }
  if ( (_QWORD *)a3 == v9 )
  {
    v20 = (char *)(v9[2] + 32LL);
    v21 = *(_QWORD *)(a4 + 16);
    v22 = (char *)a4;
    if ( *(_QWORD *)(a4 + 24) >= 8uLL )
      v22 = *(char **)a4;
    if ( *(_QWORD *)(v9[2] + 56LL) >= 8uLL )
      v20 = *(char **)v20;
    v23 = *(_QWORD *)(a4 + 16);
    if ( v21 >= *(_QWORD *)(v9[2] + 48LL) )
      v23 = *(_QWORD *)(v9[2] + 48LL);
    v24 = sub_1801234D4(v20, v22, v23);
    v26 = v24 < 0;
    if ( !v24 )
    {
      if ( v25 < v21 )
        goto LABEL_28;
      if ( v25 > v21 )
        goto LABEL_85;
      v26 = 0;
    }
    if ( !v26 )
      goto LABEL_85;
LABEL_28:
    sub_180124D6C(a1, a2, 0LL, (_QWORD *)v9[2], v62, a5);
    return a2;
  }
  v27 = (char *)(a3 + 32);
  v28 = *(_QWORD *)(a3 + 48);
  v29 = (char *)(a3 + 32);
  if ( *(_QWORD *)(a3 + 56) >= 8uLL )
    v29 = *(char **)v27;
  v30 = *(_QWORD *)(a4 + 16);
  v31 = (char *)a4;
  if ( *(_QWORD *)(a4 + 24) >= 8uLL )
    v31 = *(char **)a4;
  v32 = *(_QWORD *)(a3 + 48);
  if ( v28 >= v30 )
    v32 = *(_QWORD *)(a4 + 16);
  v33 = sub_1801234D4(v31, v29, v32);
  v35 = v33 < 0;
  if ( !v33 )
  {
    if ( v30 < v28 )
      goto LABEL_40;
    if ( v30 > v28 )
      goto LABEL_62;
    v35 = 0;
  }
  if ( !v35 )
    goto LABEL_62;
LABEL_40:
  v36 = v34;
  if ( *((_BYTE *)v34 + 25) )
  {
    v36 = (__int64 *)v34[2];
  }
  else
  {
    v37 = (__int64 *)*v34;
    if ( *(_BYTE *)(*v34 + 25) )
    {
      v38 = (__int64 *)v34[1];
      if ( !*((_BYTE *)v38 + 25) )
      {
        v39 = v34;
        do
        {
          if ( v39 != (__int64 *)*v38 )
            break;
          v36 = v38;
          v38 = (__int64 *)v38[1];
          v39 = v36;
        }
        while ( !*((_BYTE *)v38 + 25) );
      }
      if ( !*((_BYTE *)v36 + 25) )
        v36 = v38;
    }
    else
    {
      do
      {
        v36 = v37;
        v37 = (__int64 *)v37[2];
      }
      while ( !*((_BYTE *)v37 + 25) );
    }
  }
  v40 = (char *)(v36 + 4);
  v41 = (char *)a4;
  if ( *(_QWORD *)(a4 + 24) >= 8uLL )
    v41 = *(char **)a4;
  v42 = v36[6];
  if ( (unsigned __int64)v36[7] >= 8 )
    v40 = *(char **)v40;
  v43 = v30;
  if ( v30 >= v42 )
    v43 = v36[6];
  v44 = sub_1801234D4(v40, v41, v43);
  v46 = 0LL;
  v47 = v44 < 0;
  if ( !v44 )
  {
    if ( v42 < v30 )
      goto LABEL_90;
    if ( v42 > v30 )
    {
LABEL_61:
      v8 = v64;
LABEL_62:
      v48 = (char *)a4;
      if ( *(_QWORD *)(a4 + 24) >= 8uLL )
        v48 = *(char **)a4;
      v49 = *((_QWORD *)v27 + 2);
      if ( *((_QWORD *)v27 + 3) >= 8uLL )
        v27 = *(char **)v27;
      v50 = v30;
      if ( v30 >= v49 )
        v50 = v49;
      v51 = sub_1801234D4(v27, v48, v50);
      v53 = v51 < 0;
      if ( !v51 )
      {
        if ( v49 < v30 )
          goto LABEL_73;
        if ( v49 > v30 )
          goto LABEL_85;
        v53 = 0;
      }
      if ( !v53 )
        goto LABEL_85;
LABEL_73:
      v64 = v52;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>,std::_Iterator_base0>::operator++(&v64);
      v55 = (_QWORD *)v64;
      if ( v64 != *a1 )
      {
        v56 = (char *)(v64 + 32);
        v57 = *(_QWORD *)(v64 + 48);
        if ( *(_QWORD *)(v64 + 56) >= 8uLL )
          v56 = *(char **)v56;
        v58 = (char *)a4;
        if ( *(_QWORD *)(a4 + 24) >= 8uLL )
          v58 = *(char **)a4;
        v59 = *(_QWORD *)(v64 + 48);
        if ( v57 >= v30 )
          v59 = v30;
        v60 = sub_1801234D4(v58, v56, v59);
        v61 = v60 < 0;
        if ( v60 )
        {
LABEL_84:
          if ( !v61 )
            goto LABEL_85;
          goto LABEL_86;
        }
        if ( v30 >= v57 )
        {
          if ( v30 > v57 )
            goto LABEL_85;
          v61 = 0;
          goto LABEL_84;
        }
      }
LABEL_86:
      if ( *(_BYTE *)(v54[2] + 25LL) )
      {
        sub_180124D6C(a1, a2, 0LL, v54, v62, v8);
      }
      else
      {
        LOBYTE(v17) = 1;
        sub_180124D6C(a1, a2, v17, v55, v62, v8);
      }
      return a2;
    }
    v47 = 0;
  }
  if ( !v47 )
    goto LABEL_61;
LABEL_90:
  if ( *(_BYTE *)(v36[2] + 25) )
  {
    sub_180124D6C(a1, a2, 0LL, v36, v62, v64);
  }
  else
  {
    LOBYTE(v46) = 1;
    sub_180124D6C(a1, a2, v46, v45, v62, v64);
  }
  return a2;
}
