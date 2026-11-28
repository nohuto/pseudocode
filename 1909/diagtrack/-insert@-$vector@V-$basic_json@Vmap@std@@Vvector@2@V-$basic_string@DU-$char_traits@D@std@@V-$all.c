/*
 * XREFs of ?insert@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@@2@_KAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@Z @ 0x1800B33F8
 * Callers:
 *     ??A?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAAEAV01@_K@Z @ 0x1800A1798 (--A-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc_ea_1800A1798.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x180050020 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ??0?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@AEBV01@@Z @ 0x1800683BC (--0-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 *     ??1?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@XZ @ 0x180068B64 (--1-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 *     ??4?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAAEAV01@V01@@Z @ 0x180069010 (--4-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 *     ?_Change_array@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@AEAAXQEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_K1@Z @ 0x18006E55C (-_Change_array@-$vector@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::insert(
        _QWORD *a1,
        _QWORD *a2,
        char *a3,
        unsigned __int64 a4,
        unsigned __int8 *a5)
{
  unsigned __int64 v5; // rdi
  char *v6; // rbx
  __int64 v8; // r13
  char v9; // dl
  unsigned __int8 *v10; // rcx
  __int64 v11; // rcx
  size_t v12; // rcx
  unsigned __int64 v13; // r9
  _QWORD *v14; // r15
  unsigned __int8 *v15; // r12
  char *v16; // rax
  char *v17; // r8
  _QWORD *v18; // rcx
  char *v19; // rdx
  _QWORD *v20; // rcx
  char *v21; // rdx
  char *v22; // r9
  _QWORD *v23; // rcx
  signed __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int8 *v26; // r12
  unsigned __int64 v27; // rax
  unsigned __int8 *v28; // r15
  unsigned __int64 v29; // rdi
  char *v30; // rcx
  signed __int64 v31; // rdx
  unsigned __int8 *v32; // rax
  __int64 v33; // rdi
  unsigned __int8 *v34; // r15
  unsigned __int8 *v35; // rcx
  unsigned __int8 *i; // rdx
  char *v37; // rdi
  unsigned __int8 *v38; // rax
  __int64 v40; // [rsp+20h] [rbp-88h]
  __int64 v41; // [rsp+28h] [rbp-80h]
  char *v42[2]; // [rsp+30h] [rbp-78h] BYREF
  void *v43[3]; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int8 *v44; // [rsp+58h] [rbp-50h]
  unsigned __int8 *v45; // [rsp+60h] [rbp-48h]
  _QWORD *j; // [rsp+68h] [rbp-40h]
  char v47; // [rsp+B0h] [rbp+8h]
  char *v49; // [rsp+C0h] [rbp+18h]
  unsigned __int64 v50; // [rsp+C8h] [rbp+20h]

  v43[2] = (void *)-2LL;
  v5 = a4;
  v6 = a3;
  v8 = (__int64)&a3[-*a1] >> 4;
  if ( a4 == 1 && a3 == (char *)a1[1] )
  {
    v9 = 1;
    v47 = 1;
  }
  else
  {
    v9 = 0;
    v47 = 0;
    if ( !a4 )
      goto LABEL_45;
  }
  v10 = (unsigned __int8 *)a1[1];
  if ( a4 <= (__int64)(a1[2] - (_QWORD)v10) >> 4 )
  {
    if ( v9 )
    {
      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>(
        v10,
        a5);
      a1[1] += 16LL;
    }
    else
    {
      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>(
        (unsigned __int8 *)v43,
        a5);
      v26 = (unsigned __int8 *)a1[1];
      v27 = (v26 - (unsigned __int8 *)v6) >> 4;
      v28 = v26;
      if ( v5 <= v27 )
      {
        v33 = 16 * v5;
        v34 = &v26[-v33];
        v35 = &v26[-v33];
        for ( i = (unsigned __int8 *)a1[1]; v35 != v26; v35 += 16 )
        {
          *i = *v35;
          *(_QWORD *)&v35[v33 + 8] = *((_QWORD *)v35 + 1);
          *v35 = 0;
          *((_QWORD *)v35 + 1) = 0LL;
          i += 16;
        }
        a1[1] = i;
        while ( v34 != (unsigned __int8 *)v6 )
        {
          v34 -= 16;
          LOBYTE(v42[0]) = *v34;
          v42[1] = *((char **)v34 + 1);
          *v34 = 0;
          *((_QWORD *)v34 + 1) = 0LL;
          nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::operator=(
            (char *)&v34[v33],
            (__int64)v42);
        }
        v37 = &v6[v33];
        while ( v6 != v37 )
        {
          v38 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>(
                  (unsigned __int8 *)v42,
                  (unsigned __int8 *)v43);
          nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::operator=(
            v6,
            (__int64)v38);
          v6 += 16;
        }
      }
      else
      {
        v29 = v5 - v27;
        v44 = (unsigned __int8 *)a1[1];
        v45 = v26;
        for ( j = a1; v29; --v29 )
        {
          nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>(
            v28,
            (unsigned __int8 *)v43);
          v28 += 16;
          v45 = v28;
        }
        a1[1] = v28;
        if ( v6 != (char *)v26 )
        {
          v30 = v6;
          v31 = v28 - (unsigned __int8 *)v6;
          do
          {
            *v28 = *v30;
            *(_QWORD *)&v30[v31 + 8] = *((_QWORD *)v30 + 1);
            *v30 = 0;
            *((_QWORD *)v30 + 1) = 0LL;
            v28 += 16;
            v30 += 16;
          }
          while ( v30 != (char *)v26 );
        }
        a1[1] = v28;
        while ( v6 != (char *)v26 )
        {
          v32 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>(
                  (unsigned __int8 *)v42,
                  (unsigned __int8 *)v43);
          nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::operator=(
            v6,
            (__int64)v32);
          v6 += 16;
        }
      }
      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::~basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>((__int64)v43);
    }
  }
  else
  {
    v11 = (__int64)&v10[-*a1] >> 4;
    if ( a4 > 0xFFFFFFFFFFFFFFFLL - v11 )
      std::_Xlength_error("vector<T> too long");
    v41 = v11 + a4;
    v50 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v11 + a4);
    v12 = 16 * v50;
    if ( v50 > v13 )
      v12 = -1LL;
    v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
    v43[0] = v14;
    v40 = 2 * (v5 + v8);
    v42[0] = (char *)&v14[v40];
    try
    {
      v44 = (unsigned __int8 *)&v14[2 * v8];
      v15 = v44;
      v45 = v44;
      j = a1;
      while ( v5 )
      {
        nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>(
          v15,
          a5);
        v15 += 16;
        v45 = v15;
        --v5;
      }
      v49 = (char *)v44;
      v16 = (char *)*a1;
      if ( v47 )
      {
        v17 = (char *)a1[1];
        if ( v16 != v17 )
        {
          v18 = v16 + 8;
          v19 = (char *)((char *)v14 - v16);
          do
          {
            *((_BYTE *)v18 + (_QWORD)v19 - 8) = *((_BYTE *)v18 - 8);
            *(_QWORD *)((char *)v18 + (_QWORD)v19) = *v18;
            *((_BYTE *)v18 - 8) = 0;
            *v18 = 0LL;
            v18 += 2;
          }
          while ( v18 - 1 != (_QWORD *)v17 );
        }
      }
      else
      {
        if ( v16 != v6 )
        {
          v20 = v16 + 8;
          v21 = (char *)((char *)v14 - v16);
          do
          {
            *((_BYTE *)v20 + (_QWORD)v21 - 8) = *((_BYTE *)v20 - 8);
            *(_QWORD *)((char *)v20 + (_QWORD)v21) = *v20;
            *((_BYTE *)v20 - 8) = 0;
            *v20 = 0LL;
            v20 += 2;
          }
          while ( v20 - 1 != (_QWORD *)v6 );
        }
        v49 = (char *)v14;
        v22 = (char *)a1[1];
        if ( v6 != v22 )
        {
          v23 = v6 + 8;
          v24 = (char *)&v14[v40] - v6;
          do
          {
            *((_BYTE *)v23 + v24 - 8) = *((_BYTE *)v23 - 8);
            *(_QWORD *)((char *)v23 + v24) = *v23;
            *((_BYTE *)v23 - 8) = 0;
            *v23 = 0LL;
            v23 += 2;
          }
          while ( v23 - 1 != (_QWORD *)v22 );
        }
      }
      std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Change_array(
        (char **)a1,
        (char *)v14,
        v41,
        v50);
    }
    catch ( ... )
    {
      std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Destroy(
        v25,
        v49,
        v42[0]);
      std::_Deallocate<16,0>(v43[0], 16 * v50);
      throw;
    }
  }
LABEL_45:
  *a2 = *a1 + 16 * v8;
  return a2;
}
