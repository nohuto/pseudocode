/*
 * XREFs of ??$_Insert@PEAPEBG@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@PEAPEBG1Uforward_iterator_tag@1@@Z @ 0x180093A28
 * Callers:
 *     ??$_Construct@PEAPEBG@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXPEAPEBG0@Z @ 0x180093858 (--$_Construct@PEAPEBG@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018644 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Allocate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_KPEAV10@@Z @ 0x180093720 (--$_Allocate@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAPEAV-$basic_s.c)
 *     ??$_Uninit_copy@PEAPEBGPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAPEBG0PEAV10@AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180094AFC (--$_Uninit_copy@PEAPEBGPEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$alloc.c)
 *     ??$_Uninit_move@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180094DC0 (--$_Uninit_move@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAV12@V-$alloc.c)
 *     ??$rotate@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00@Z @ 0x18009526C (--$rotate@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAPEAV-$basic_s.c)
 *     ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z @ 0x1800989D0 (--_G-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAPEAXI@Z.c)
 */

void __fastcall std::vector<std::wstring>::_Insert<unsigned short const * *>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v8; // rdi
  __int64 v9; // r8
  __int64 v10; // r8
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  char *v14; // rax
  char *v15; // r12
  __int64 v16; // rcx
  char *v17; // r15
  char *v18; // rbx
  unsigned __int64 v19; // rdi
  __int64 v20; // rdi
  __int64 v21; // [rsp+80h] [rbp+18h]
  char *v22; // [rsp+88h] [rbp+20h]

  v8 = (a4 - a3) >> 3;
  if ( v8 )
  {
    v9 = a1[1];
    if ( (a1[2] - v9) >> 5 >= v8 )
    {
      std::_Uninit_copy<unsigned short const * *,std::wstring *,std::allocator<std::wstring>>(a3, a4);
      v20 = 32 * v8;
      std::rotate<std::wstring *>(a2, a1[1], v20 + a1[1]);
      a1[1] += v20;
    }
    else
    {
      v10 = (v9 - *a1) >> 5;
      if ( 0x7FFFFFFFFFFFFFFLL - v10 < v8 )
        std::_Xlength_error("vector<T> too long");
      v11 = v10 + v8;
      v12 = (__int64)(a1[2] - *a1) >> 5;
      v13 = 0LL;
      if ( 0x7FFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
        v13 = v12 + (v12 >> 1);
      if ( v13 >= v11 )
        v11 = v13;
      v14 = (char *)std::_Allocate<std::wstring>(v11);
      v15 = v14;
      v22 = v14;
      try
      {
        std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring const>,std::wstring>(*a1, a2, v14);
        v21 = std::_Uninit_copy<unsigned short const * *,std::wstring *,std::allocator<std::wstring>>(a3, a4);
        std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring const>,std::wstring>(a2, a1[1], v21);
      }
      catch ( ... )
      {
        std::vector<std::wstring const>::_Destroy(v16, v22, v21);
        operator delete(v22);
        throw;
      }
      v17 = (char *)a1[1];
      v18 = (char *)*a1;
      v19 = ((__int64)&v17[-*a1] >> 5) + v8;
      if ( *a1 )
      {
        if ( v18 != v17 )
        {
          do
          {
            std::wstring::`scalar deleting destructor'(v18);
            v18 += 32;
          }
          while ( v18 != v17 );
          v18 = (char *)*a1;
        }
        operator delete(v18);
      }
      a1[2] = &v15[32 * v11];
      a1[1] = &v15[32 * v19];
      *a1 = v15;
    }
  }
}
