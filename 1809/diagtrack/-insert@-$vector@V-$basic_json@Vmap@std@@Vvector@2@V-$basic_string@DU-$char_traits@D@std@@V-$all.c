/*
 * XREFs of ?insert@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@@2@_KAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@Z @ 0x1800BDBFC
 * Callers:
 *     ??A?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAAEAV01@_K@Z @ 0x1800A9BA8 (--A-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc_ea_1800A9BA8.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800554F4 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ??0?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@AEBV01@@Z @ 0x180077ED0 (--0-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 *     ??1?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@XZ @ 0x180078504 (--1-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 *     ??4?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAAEAV01@V01@@Z @ 0x1800787A0 (--4-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 *     ?_Change_array@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@AEAAXQEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_K1@Z @ 0x18007CC58 (-_Change_array@-$vector@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@.c)
 *     ?_Ufill@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@AEAAPEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@PEAV34@_KAEBV34@@Z @ 0x1800BB80C (-_Ufill@-$vector@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::insert(
        _QWORD *a1,
        _QWORD *a2,
        char *a3,
        unsigned __int64 a4,
        unsigned __int8 *a5)
{
  char *v6; // rbx
  __int64 v8; // r13
  char v9; // r15
  unsigned __int8 *v10; // rcx
  __int64 v11; // rcx
  size_t v12; // rcx
  unsigned __int64 v13; // r9
  _QWORD *v14; // r14
  __int64 v15; // rcx
  char *v16; // rax
  char *v17; // r8
  char *v18; // rdx
  char *v19; // rdx
  char *v20; // rdx
  char *v21; // r9
  unsigned __int8 *v22; // r15
  unsigned __int64 v23; // rax
  unsigned __int8 *v24; // rdx
  unsigned __int8 *v25; // rax
  unsigned __int8 *v26; // rdx
  char *v27; // rcx
  unsigned __int8 *v28; // rax
  __int64 v29; // rsi
  unsigned __int8 *v30; // r14
  unsigned __int8 *v31; // rcx
  char *v32; // rsi
  unsigned __int8 *v33; // rax
  __int64 v35; // [rsp+20h] [rbp-78h]
  __int64 v36; // [rsp+28h] [rbp-70h]
  __int64 v37[2]; // [rsp+30h] [rbp-68h] BYREF
  void *v38[11]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v39; // [rsp+A0h] [rbp+8h]
  unsigned __int64 v41; // [rsp+B0h] [rbp+18h]

  v38[2] = (void *)-2LL;
  v6 = a3;
  v8 = (__int64)&a3[-*a1] >> 4;
  v9 = 1;
  if ( a4 == 1 && a3 == (char *)a1[1] || (v9 = 0, a4) )
  {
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
          (unsigned __int8 *)v38,
          a5);
        v22 = (unsigned __int8 *)a1[1];
        v23 = (v22 - (unsigned __int8 *)v6) >> 4;
        v24 = v22;
        if ( a4 <= v23 )
        {
          v29 = 16 * a4;
          v30 = &v22[-v29];
          if ( &v22[-v29] != v22 )
          {
            v31 = &v22[-v29];
            do
            {
              *v24 = *v31;
              *(_QWORD *)&v31[v29 + 8] = *((_QWORD *)v31 + 1);
              *v31 = 0;
              *((_QWORD *)v31 + 1) = 0LL;
              v24 += 16;
              v31 += 16;
            }
            while ( v31 != v22 );
          }
          a1[1] = v24;
          while ( v30 != (unsigned __int8 *)v6 )
          {
            v30 -= 16;
            LOBYTE(v37[0]) = *v30;
            v37[1] = *((_QWORD *)v30 + 1);
            *v30 = 0;
            *((_QWORD *)v30 + 1) = 0LL;
            nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::operator=(
              (char *)&v30[v29],
              (__int64)v37);
          }
          v32 = &v6[v29];
          while ( v6 != v32 )
          {
            v33 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>(
                    (unsigned __int8 *)v37,
                    (unsigned __int8 *)v38);
            nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::operator=(
              v6,
              (__int64)v33);
            v6 += 16;
          }
        }
        else
        {
          v25 = std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Ufill(
                  (__int64)a1,
                  v22,
                  a4 - v23,
                  (unsigned __int8 *)v38);
          v26 = v25;
          a1[1] = v25;
          if ( v6 != (char *)v22 )
          {
            v27 = v6;
            do
            {
              *v26 = *v27;
              *(_QWORD *)&v27[v25 - (unsigned __int8 *)v6 + 8] = *((_QWORD *)v27 + 1);
              *v27 = 0;
              *((_QWORD *)v27 + 1) = 0LL;
              v26 += 16;
              v27 += 16;
            }
            while ( v27 != (char *)v22 );
          }
          a1[1] = v26;
          while ( v6 != (char *)v22 )
          {
            v28 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>(
                    (unsigned __int8 *)v37,
                    (unsigned __int8 *)v38);
            nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::operator=(
              v6,
              (__int64)v28);
            v6 += 16;
          }
        }
        nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::~basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>((__int64)v38);
      }
    }
    else
    {
      v11 = (__int64)&v10[-*a1] >> 4;
      if ( a4 > 0xFFFFFFFFFFFFFFFLL - v11 )
        std::_Xlength_error("vector<T> too long");
      v36 = v11 + a4;
      v41 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v11 + a4);
      v12 = 16 * v41;
      if ( v41 > v13 )
        v12 = -1LL;
      v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
      v38[0] = v14;
      v35 = 2 * (a4 + v8);
      v37[0] = (__int64)&v14[v35];
      try
      {
        std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Ufill(
          (__int64)a1,
          (unsigned __int8 *)&v14[2 * v8],
          a4,
          a5);
        v39 = (__int64)&v14[2 * v8];
        v16 = (char *)*a1;
        if ( v9 )
        {
          v17 = (char *)a1[1];
          if ( v16 != v17 )
          {
            v15 = (__int64)(v16 + 8);
            v18 = (char *)((char *)v14 - v16);
            do
            {
              v18[v15 - 8] = *(_BYTE *)(v15 - 8);
              *(_QWORD *)&v18[v15] = *(_QWORD *)v15;
              *(_BYTE *)(v15 - 8) = 0;
              *(_QWORD *)v15 = 0LL;
              v15 += 16LL;
            }
            while ( (char *)(v15 - 8) != v17 );
          }
        }
        else
        {
          if ( v16 != v6 )
          {
            v15 = (__int64)(v16 + 8);
            v19 = (char *)((char *)v14 - v16);
            do
            {
              v19[v15 - 8] = *(_BYTE *)(v15 - 8);
              *(_QWORD *)&v19[v15] = *(_QWORD *)v15;
              *(_BYTE *)(v15 - 8) = 0;
              *(_QWORD *)v15 = 0LL;
              v15 += 16LL;
            }
            while ( (char *)(v15 - 8) != v6 );
          }
          v39 = (__int64)v14;
          v20 = (char *)a1[1];
          if ( v6 != v20 )
          {
            v15 = (__int64)(v6 + 8);
            v21 = (char *)v14 + v35 * 8 - (_QWORD)v6;
            do
            {
              v21[v15 - 8] = *(_BYTE *)(v15 - 8);
              *(_QWORD *)&v21[v15] = *(_QWORD *)v15;
              *(_BYTE *)(v15 - 8) = 0;
              *(_QWORD *)v15 = 0LL;
              v15 += 16LL;
            }
            while ( (char *)(v15 - 8) != v20 );
          }
        }
      }
      catch ( ... )
      {
        std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Destroy(
          v15,
          v39,
          v37[0]);
        std::_Deallocate<16,0>(v38[0], (const struct std::nothrow_t *)(16 * v41));
        throw;
      }
      std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Change_array(
        (char **)a1,
        (char *)v14,
        v36,
        v41);
    }
  }
  *a2 = *a1 + 16 * v8;
  return a2;
}
