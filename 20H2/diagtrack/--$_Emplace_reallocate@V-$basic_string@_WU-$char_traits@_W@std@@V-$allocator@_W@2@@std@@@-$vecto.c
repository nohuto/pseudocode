/*
 * XREFs of ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAV21@@Z @ 0x1800BE1A0
 * Callers:
 *     ?push_back@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800BE0F8 (-push_back@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocato.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x1800BE140 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-$ba.c)
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1801D4CB0 (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800BE470 (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??$_Uninitialized_move@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV12@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x180100990 (--$_Uninitialized_move@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@PEAV1.c)
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

char *__fastcall std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(char **a1, char *a2, char *a3)
{
  char *j; // rsi
  __int64 v6; // r13
  __int64 v7; // rax
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  size_t v12; // rcx
  unsigned __int64 v13; // rdx
  char *v14; // r15
  char *v15; // rax
  char *v16; // rdx
  char *v17; // rcx
  char *i; // rax
  unsigned __int64 v19; // rdx
  char *v20; // rcx
  const struct std::nothrow_t *v21; // rdx
  char *v23; // r8
  char *v24; // rcx
  size_t v25; // rcx
  void *v26; // rax
  __int64 v27; // r11
  __int64 v28; // rcx
  char *v29; // rcx
  char *v30; // r8
  __int64 v31; // [rsp+20h] [rbp-48h]
  unsigned __int64 v32; // [rsp+70h] [rbp+8h]
  char *v33; // [rsp+88h] [rbp+20h]

  j = a2;
  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 5;
  if ( v7 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) >> 5;
  v10 = v9 >> 1;
  if ( v9 > 0x7FFFFFFFFFFFFFFLL - (v9 >> 1) || (v11 = v10 + v9, v10 + v9 < v8) )
    v11 = v8;
  v32 = v11;
  v12 = 32 * v11;
  v31 = 32 * v11;
  v13 = 32 * v11;
  if ( v11 > 0x7FFFFFFFFFFFFFFLL )
  {
    v13 = -1LL;
  }
  else if ( v12 < 0x1000 )
  {
    if ( !v12 )
      goto LABEL_27;
    v14 = (char *)operator new(v12);
    goto LABEL_8;
  }
  v25 = v13 + 39;
  if ( v13 + 39 < v13 )
    v25 = -1LL;
  v26 = operator new(v25);
  if ( !v26 )
    goto LABEL_26;
  v14 = (char *)(((unsigned __int64)v26 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *((_QWORD *)v14 - 1) = v26;
  while ( 1 )
  {
LABEL_8:
    v6 &= 0xFFFFFFFFFFFFFFE0uLL;
    v15 = &v14[v6];
    *((_QWORD *)v15 + 2) = 0LL;
    *((_QWORD *)v15 + 3) = 0LL;
    *(_OWORD *)v15 = *(_OWORD *)a3;
    *((_OWORD *)v15 + 1) = *((_OWORD *)a3 + 1);
    *((_QWORD *)a3 + 2) = 0LL;
    *((_QWORD *)a3 + 3) = 7LL;
    *(_WORD *)a3 = 0;
    v16 = a1[1];
    v17 = *a1;
    if ( j == v16 )
    {
      for ( i = v14; v17 != v16; v17 += 32 )
      {
        *((_QWORD *)i + 2) = 0LL;
        *((_QWORD *)i + 3) = 0LL;
        *(_OWORD *)i = *(_OWORD *)v17;
        *((_OWORD *)i + 1) = *((_OWORD *)v17 + 1);
        *((_QWORD *)v17 + 2) = 0LL;
        *((_QWORD *)v17 + 3) = 7LL;
        *(_WORD *)v17 = 0;
        i += 32;
      }
      std::_Destroy_range<std::allocator<std::wstring>>(i, i);
    }
    else
    {
      try
      {
        std::_Uninitialized_move<std::wstring *,std::wstring *,std::allocator<std::wstring>>(v17, j, v14);
        v33 = v14;
        std::_Uninitialized_move<std::wstring *,std::wstring *,std::allocator<std::wstring>>(j, a1[1], v27);
      }
      catch ( ... )
      {
        std::vector<std::wstring>::_Destroy(v28, v33, &v14[v6 + 32]);
        std::_Deallocate<16,0>(v14, (const struct std::nothrow_t *)(32 * v32));
        throw;
      }
    }
    a3 = *a1;
    if ( !*a1 )
      break;
    for ( j = a1[1]; a3 != j; a3 += 32 )
    {
      v19 = *((_QWORD *)a3 + 3);
      if ( v19 >= 8 )
      {
        v21 = (const struct std::nothrow_t *)(2 * v19 + 2);
        v29 = *(char **)a3;
        if ( (unsigned __int64)v21 >= 0x1000 )
        {
          v21 = (const struct std::nothrow_t *)((char *)v21 + 39);
          v30 = (char *)*((_QWORD *)v29 - 1);
          v24 = (char *)(v29 - v30);
          if ( (unsigned __int64)(v24 - 8) > 0x1F )
            goto LABEL_26;
          v29 = v30;
        }
        operator delete(v29, v21);
      }
      *((_QWORD *)a3 + 2) = 0LL;
      *((_QWORD *)a3 + 3) = 7LL;
      *(_WORD *)a3 = 0;
    }
    v20 = *a1;
    v21 = (const struct std::nothrow_t *)((a1[2] - *a1) & 0xFFFFFFFFFFFFFFE0uLL);
    if ( (unsigned __int64)v21 < 0x1000 )
      goto LABEL_17;
    v21 = (const struct std::nothrow_t *)((char *)v21 + 39);
    v23 = (char *)*((_QWORD *)v20 - 1);
    v24 = (char *)(v20 - v23);
    if ( (unsigned __int64)(v24 - 8) <= 0x1F )
    {
      v20 = v23;
LABEL_17:
      operator delete(v20, v21);
      break;
    }
LABEL_26:
    _o__invalid_parameter_noinfo_noreturn(v24, v21);
    __debugbreak();
LABEL_27:
    v14 = 0LL;
  }
  *a1 = v14;
  a1[1] = &v14[32 * v8];
  a1[2] = &v14[v31];
  return &(*a1)[v6];
}
