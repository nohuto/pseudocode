/*
 * XREFs of ?_Insert_n@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180229768
 * Callers:
 *     ?MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z @ 0x18022922C (-MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018644 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18009178C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??$_Allocate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_KPEAV10@@Z @ 0x180093720 (--$_Allocate@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAPEAV-$basic_s.c)
 *     ??$_Uninit_move@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180094DC0 (--$_Uninit_move@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAV12@V-$alloc.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180095F28 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z @ 0x1800989D0 (--_G-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAPEAXI@Z.c)
 *     ?_Ufill@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEAV32@_KPEBV32@@Z @ 0x180229E2C (-_Ufill@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::vector<std::wstring const>::_Insert_n(
        __int64 a1,
        _QWORD *a2,
        void **a3,
        __int64 a4,
        _QWORD *a5)
{
  void **v5; // rbx
  _QWORD *v6; // r12
  __int64 v8; // r14
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned __int64 v12; // r12
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rsi
  __int64 v18; // r15
  void **v19; // r13
  void **v20; // rbx
  __int64 v21; // r15
  __int64 v22; // rcx
  __int64 v23; // rcx
  void **v24; // rsi
  _QWORD *v25; // rdx
  void **v26; // rsi
  void **v27; // r15
  void **v28; // rsi
  void **v30; // rsi
  void **v31; // r15
  __int64 v32; // rcx
  __int64 v34; // [rsp+38h] [rbp-80h]
  void **v35; // [rsp+40h] [rbp-78h]
  void *v37[4]; // [rsp+58h] [rbp-60h] BYREF

  v5 = a3;
  v6 = a2;
  v8 = (__int64)a3 - *(_QWORD *)a1;
  v9 = *(_QWORD *)(a1 + 16);
  v10 = *(_QWORD *)(a1 + 8);
  if ( (v9 - v10) >> 5 )
  {
    if ( (v10 - (__int64)a3) >> 5 )
    {
      std::wstring::wstring(v37, a5);
      v25 = *(_QWORD **)(a1 + 8);
      v26 = (void **)(v25 - 4);
      *(_QWORD *)(a1 + 8) = std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring const>,std::wstring>(
                              v25 - 4,
                              v25,
                              v25);
      if ( v5 != v26 )
      {
        v27 = v26 + 4;
        do
        {
          v26 -= 4;
          v27 -= 4;
          if ( v27 != v26 )
            std::wstring::assign(v27, v26, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        }
        while ( v26 != v5 );
      }
      v28 = v5 + 4;
      while ( v5 != v28 )
      {
        if ( v5 != v37 )
          std::wstring::assign(v5, v37, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        v5 += 4;
      }
    }
    else
    {
      std::wstring::wstring(v37, a5);
      std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring const>,std::wstring>(
        v5,
        *(_QWORD **)(a1 + 8),
        v5 + 4);
      try
      {
        std::vector<std::wstring const>::_Ufill(
          v22,
          *(_QWORD *)(a1 + 8),
          1 - ((__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v5) >> 5),
          v37);
      }
      catch ( ... )
      {
        std::vector<std::wstring const>::_Destroy(v23, a3 + 4, (void **)(*(_QWORD *)(a1 + 8) + 32LL));
        throw;
      }
      v24 = *(void ***)(a1 + 8);
      *(_QWORD *)(a1 + 8) = v24 + 4;
      while ( v5 != v24 )
      {
        if ( v5 != v37 )
          std::wstring::assign(v5, v37, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        v5 += 4;
      }
    }
    std::wstring::_Tidy(v37, 1, 0LL);
  }
  else
  {
    v11 = (v10 - *(_QWORD *)a1) >> 5;
    if ( v11 == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v12 = v11 + 1;
    v13 = (v9 - *(_QWORD *)a1) >> 5;
    v14 = 0LL;
    if ( 0x7FFFFFFFFFFFFFFLL - (v13 >> 1) >= v13 )
      v14 = v13 + (v13 >> 1);
    if ( v14 >= v12 )
      v12 = v14;
    v15 = std::_Allocate<std::wstring>(v12);
    v17 = v15;
    v35 = (void **)v15;
    v34 = ((__int64)v5 - *(_QWORD *)a1) >> 5;
    try
    {
      v18 = 4 * (((__int64)v5 - *(_QWORD *)a1) >> 5);
      std::vector<std::wstring const>::_Ufill(v16, &v15[v18], 1LL, a5);
      std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring const>,std::wstring>(
        *(_QWORD **)a1,
        v5,
        v17);
      std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring const>,std::wstring>(
        v5,
        *(_QWORD **)(a1 + 8),
        &v17[v18 + 4]);
    }
    catch ( ... )
    {
      v30 = v35;
      v31 = &v35[4 * v34];
      if ( v35 != v31 )
      {
        do
        {
          std::wstring::`scalar deleting destructor'(v30);
          v30 += 4;
        }
        while ( v30 != v31 );
      }
      std::vector<std::wstring const>::_Destroy(v32, &v35[4 * v34], &v35[4 * v34 + 4]);
      operator delete(v35);
      throw;
    }
    v19 = *(void ***)(a1 + 8);
    v20 = *(void ***)a1;
    v21 = ((__int64)v19 - *(_QWORD *)a1) >> 5;
    if ( *(_QWORD *)a1 )
    {
      if ( v20 != v19 )
      {
        do
        {
          std::wstring::`scalar deleting destructor'(v20);
          v20 += 4;
        }
        while ( v20 != v19 );
        v20 = *(void ***)a1;
      }
      operator delete(v20);
    }
    *(_QWORD *)(a1 + 16) = &v17[4 * v12];
    *(_QWORD *)(a1 + 8) = &v17[4 * v21 + 4];
    *(_QWORD *)a1 = v17;
    v6 = a2;
  }
  *v6 = *(_QWORD *)a1 + (v8 & 0xFFFFFFFFFFFFFFE0uLL);
  return v6;
}
