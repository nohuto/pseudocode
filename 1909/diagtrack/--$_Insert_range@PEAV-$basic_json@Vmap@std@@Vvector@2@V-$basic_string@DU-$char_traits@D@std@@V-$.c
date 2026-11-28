/*
 * XREFs of ??$_Insert_range@PEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@@1@PEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@1Uforward_iterator_tag@1@@Z @ 0x1800E67AC
 * Callers:
 *     ?insert@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AViterator@12@Vconst_iterator@12@00@Z @ 0x1800EB19C (-insert@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$_ea_1800EB19C.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x180050020 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ??0?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@AEBV01@@Z @ 0x1800683BC (--0-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 *     ??4?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAAEAV01@V01@@Z @ 0x180069010 (--4-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 *     ??_G?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAPEAXI@Z @ 0x180069660 (--_G-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@.c)
 *     ?_Change_array@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@AEAAXQEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_K1@Z @ 0x18006E55C (-_Change_array@-$vector@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
void __fastcall std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Insert_range<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> *>(
        _QWORD *a1,
        unsigned __int8 *a2,
        unsigned __int8 *a3,
        unsigned __int8 *a4)
{
  unsigned __int8 *v4; // r15
  unsigned __int8 *v5; // rbx
  unsigned __int64 v7; // rdi
  __int64 v8; // r13
  __int64 v9; // rcx
  unsigned __int8 *v10; // rsi
  __int64 v11; // rsi
  size_t v12; // rcx
  unsigned __int64 v13; // r9
  char *v14; // rax
  char *v15; // rsi
  unsigned __int8 *v16; // r13
  unsigned __int8 *v17; // rdi
  char *v18; // rax
  char *v19; // r8
  _QWORD *v20; // rcx
  char *v21; // rdx
  _QWORD *v22; // rcx
  char *v23; // rdx
  unsigned __int8 *v24; // r9
  _QWORD *v25; // rcx
  signed __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdi
  unsigned __int8 *v29; // r13
  unsigned __int8 *v30; // rdx
  unsigned __int8 *v31; // rcx
  unsigned __int8 *v32; // rsi
  unsigned __int8 *v33; // rdi
  char *v34; // rdx
  signed __int64 v35; // r8
  unsigned __int8 *v36; // rdi
  __int64 v37; // rcx
  __int64 v38; // [rsp+20h] [rbp-88h]
  __int64 v39; // [rsp+28h] [rbp-80h]
  __int64 v40; // [rsp+28h] [rbp-80h]
  char *v41; // [rsp+30h] [rbp-78h]
  void *v42[3]; // [rsp+38h] [rbp-70h] BYREF
  unsigned __int8 *v43; // [rsp+50h] [rbp-58h]
  unsigned __int8 *v44; // [rsp+58h] [rbp-50h]
  _QWORD *v45; // [rsp+60h] [rbp-48h]
  char *v47; // [rsp+B0h] [rbp+8h]
  unsigned __int64 v49; // [rsp+B8h] [rbp+10h]
  char v50; // [rsp+C0h] [rbp+18h]
  char *v51; // [rsp+C0h] [rbp+18h]
  unsigned __int8 *v52; // [rsp+C8h] [rbp+20h]

  v52 = a4;
  v42[2] = (void *)-2LL;
  v4 = a3;
  v5 = a2;
  v7 = (a4 - a3) >> 4;
  v8 = (__int64)&a2[-*a1] >> 4;
  v9 = 1LL;
  v50 = 1;
  if ( v7 == 1 && a2 == (unsigned __int8 *)a1[1] || (v50 = 0, v7) )
  {
    v10 = (unsigned __int8 *)a1[1];
    if ( v7 <= (__int64)(a1[2] - (_QWORD)v10) >> 4 )
    {
      v40 = a1[1];
      if ( v7 >= (v10 - a2) >> 4 )
      {
        v34 = (char *)&a2[16 * v7];
        v51 = v34;
        if ( v5 != v10 )
        {
          v9 = (__int64)v5;
          v35 = v34 - (char *)v5;
          do
          {
            *v34 = *(_BYTE *)v9;
            *(_QWORD *)(v35 + v9 + 8) = *(_QWORD *)(v9 + 8);
            *(_BYTE *)v9 = 0;
            *(_QWORD *)(v9 + 8) = 0LL;
            v34 += 16;
            v9 += 16LL;
          }
          while ( (unsigned __int8 *)v9 != v10 );
        }
        a1[1] = v34;
        v36 = v5;
        if ( v5 != v10 )
        {
          do
          {
            nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::`scalar deleting destructor'(
              v36,
              0);
            v36 += 16;
          }
          while ( v36 != v10 );
          a4 = v52;
        }
        v43 = v5;
        v44 = v5;
        v45 = a1;
        try
        {
          while ( v4 != a4 )
          {
            nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>(
              v5,
              v4);
            v5 += 16;
            v44 = v5;
            v4 += 16;
            a4 = v52;
          }
        }
        catch ( ... )
        {
          std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Umove(
            v9,
            (__int64)v51,
            a1[1],
            a2);
          std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Destroy(
            v37,
            v51,
            (char *)a1[1]);
          a1[1] = v40;
          throw;
        }
      }
      else
      {
        v28 = 16 * v7;
        v29 = &v10[-v28];
        v30 = (unsigned __int8 *)a1[1];
        if ( &v10[-v28] != v10 )
        {
          v31 = &v10[-v28];
          do
          {
            *v30 = *v31;
            *(_QWORD *)&v31[v28 + 8] = *((_QWORD *)v31 + 1);
            *v31 = 0;
            *((_QWORD *)v31 + 1) = 0LL;
            v30 += 16;
            v31 += 16;
          }
          while ( v31 != v10 );
        }
        a1[1] = v30;
        while ( v29 != v5 )
        {
          v29 -= 16;
          LOBYTE(v42[0]) = *v29;
          v42[1] = *((void **)v29 + 1);
          *v29 = 0;
          *((_QWORD *)v29 + 1) = 0LL;
          nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::operator=(
            (char *)&v29[v28],
            (__int64)v42);
        }
        v32 = v5;
        v33 = &v5[v28];
        if ( v5 != v33 )
        {
          do
          {
            nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::`scalar deleting destructor'(
              v32,
              0);
            v32 += 16;
          }
          while ( v32 != v33 );
        }
        v43 = v5;
        v44 = v5;
        v45 = a1;
        while ( v4 != v52 )
        {
          nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>(
            v5,
            v4);
          v5 += 16;
          v44 = v5;
          v4 += 16;
        }
      }
    }
    else
    {
      v11 = (__int64)&v10[-*a1] >> 4;
      if ( v7 > 0xFFFFFFFFFFFFFFFLL - v11 )
        std::_Xlength_error("vector<T> too long");
      v38 = v11 + v7;
      v49 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v11 + v7);
      v12 = 16 * v49;
      if ( v49 > v13 )
        v12 = -1LL;
      v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
      v15 = v14;
      v42[0] = v14;
      v39 = 16 * (v7 + v8);
      v41 = &v14[v39];
      try
      {
        v16 = (unsigned __int8 *)&v14[16 * v8];
        v43 = v16;
        v17 = v16;
        v44 = v16;
        v45 = a1;
        while ( v4 != v52 )
        {
          nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>(
            v17,
            v4);
          v17 += 16;
          v44 = v17;
          v4 += 16;
        }
        v47 = (char *)v16;
        v18 = (char *)*a1;
        if ( v50 )
        {
          v19 = (char *)a1[1];
          if ( v18 != v19 )
          {
            v20 = v18 + 8;
            v21 = (char *)(v15 - v18);
            do
            {
              *((_BYTE *)v20 + (_QWORD)v21 - 8) = *((_BYTE *)v20 - 8);
              *(_QWORD *)((char *)v20 + (_QWORD)v21) = *v20;
              *((_BYTE *)v20 - 8) = 0;
              *v20 = 0LL;
              v20 += 2;
            }
            while ( v20 - 1 != (_QWORD *)v19 );
          }
        }
        else
        {
          if ( v18 != (char *)v5 )
          {
            v22 = v18 + 8;
            v23 = (char *)(v15 - v18);
            do
            {
              *((_BYTE *)v22 + (_QWORD)v23 - 8) = *((_BYTE *)v22 - 8);
              *(_QWORD *)((char *)v22 + (_QWORD)v23) = *v22;
              *((_BYTE *)v22 - 8) = 0;
              *v22 = 0LL;
              v22 += 2;
            }
            while ( v22 - 1 != (_QWORD *)v5 );
          }
          v47 = v15;
          v24 = (unsigned __int8 *)a1[1];
          if ( v5 != v24 )
          {
            v25 = v5 + 8;
            v26 = &v15[v39] - (char *)v5;
            do
            {
              *((_BYTE *)v25 + v26 - 8) = *((_BYTE *)v25 - 8);
              *(_QWORD *)((char *)v25 + v26) = *v25;
              *((_BYTE *)v25 - 8) = 0;
              *v25 = 0LL;
              v25 += 2;
            }
            while ( v25 - 1 != (_QWORD *)v24 );
          }
        }
        std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Change_array(
          (char **)a1,
          v15,
          v38,
          v49);
      }
      catch ( ... )
      {
        std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Destroy(
          v27,
          v47,
          v41);
        std::_Deallocate<16,0>(v42[0], 16 * v49);
        throw;
      }
    }
  }
}
