/*
 * XREFs of ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180445BD4
 * Callers:
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x180446124 (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180006880 (--1Metadata@bond@@QEAA@XZ.c)
 *     ??$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1804456A4 (--$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00U_Nonscalar_ptr_iter.c)
 *     ??$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180445758 (--$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V-$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDe.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180445B10 (--1TypeDef@bond@@QEAA@XZ.c)
 *     ?_Buy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAA_N_K@Z @ 0x180445F5C (-_Buy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAA_N_K@Z.c)
 *     ?clear@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAXXZ @ 0x180445FD8 (-clear@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<bond::FieldDef>::operator=(__int64 a1, __int64 *a2)
{
  __int64 v4; // r9
  unsigned __int64 v6; // r10
  void **v7; // r13
  void **v8; // rsi
  unsigned __int64 v9; // r11
  __int64 v10; // rax
  __int64 v11; // rdx
  bond::TypeDef **v12; // r12
  bond::TypeDef **v13; // rbx
  bond::TypeDef *v14; // rsi
  bond::TypeDef *v15; // rsi
  bond::TypeDef **v16; // rax
  unsigned __int64 v17; // rdx
  struct bond::Metadata *v18; // rbx
  bond::TypeDef **v19; // rbx
  bond::TypeDef *v20; // r12
  bond::TypeDef *v21; // r12
  _QWORD v22[11]; // [rsp+0h] [rbp-58h] BYREF

  v22[6] = -2LL;
  if ( (__int64 *)a1 != a2 )
  {
    v4 = a2[1];
    if ( *a2 == v4 )
    {
      std::vector<bond::FieldDef>::clear();
      return a1;
    }
    v6 = (v4 - *a2) / 240;
    v7 = *(void ***)(a1 + 8);
    v8 = *(void ***)a1;
    v9 = ((__int64)v7 - *(_QWORD *)a1) / 240;
    if ( v6 <= v9 )
    {
      v10 = std::_Copy_impl<bond::FieldDef *,bond::FieldDef *>(*a2, v4, *(_QWORD *)a1);
      v12 = *(bond::TypeDef ***)(a1 + 8);
      if ( (bond::TypeDef **)v10 != v12 )
      {
        v13 = (bond::TypeDef **)(v10 + 208);
        do
        {
          v14 = v13[2];
          if ( v14 )
          {
            bond::TypeDef::~TypeDef(v13[2]);
            operator delete(v14);
            v13[2] = 0LL;
          }
          v15 = *v13;
          if ( *v13 )
          {
            bond::TypeDef::~TypeDef(*v13);
            operator delete(v15);
            *v13 = 0LL;
          }
          bond::Metadata::~Metadata((void **)v13 - 26, v11);
          v13 += 30;
        }
        while ( v13 - 26 != v12 );
      }
      v16 = (bond::TypeDef **)(*(_QWORD *)a1 + 240 * ((a2[1] - *a2) / 240));
      goto LABEL_16;
    }
    v17 = (*(_QWORD *)(a1 + 16) - (_QWORD)v8) / 240LL;
    if ( v6 <= v17 )
    {
      v18 = (struct bond::Metadata *)(*a2 + 240 * v9);
      std::_Copy_impl<bond::FieldDef *,bond::FieldDef *>(*a2, (__int64)v18, *(_QWORD *)a1);
      v16 = std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
              v18,
              (struct bond::Metadata *)a2[1],
              *(bond::TypeDef ***)(a1 + 8));
LABEL_16:
      *(_QWORD *)(a1 + 8) = v16;
      return a1;
    }
    if ( v8 )
    {
      if ( v8 != v7 )
      {
        v19 = (bond::TypeDef **)(v8 + 26);
        do
        {
          v20 = v19[2];
          if ( v20 )
          {
            bond::TypeDef::~TypeDef(v19[2]);
            operator delete(v20);
            v19[2] = 0LL;
          }
          v21 = *v19;
          if ( *v19 )
          {
            bond::TypeDef::~TypeDef(*v19);
            operator delete(v21);
            *v19 = 0LL;
          }
          bond::Metadata::~Metadata(v8, v17);
          v8 += 30;
          v19 += 30;
        }
        while ( v8 != v7 );
        v8 = *(void ***)a1;
      }
      operator delete(v8);
    }
    if ( (unsigned __int8)std::vector<bond::FieldDef>::_Buy(a1, (a2[1] - *a2) / 240) )
    {
      try
      {
        *(_QWORD *)(a1 + 8) = std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
                                (struct bond::Metadata *)*a2,
                                (struct bond::Metadata *)a2[1],
                                *(bond::TypeDef ***)a1);
      }
      catch ( ... )
      {
        std::vector<bond::FieldDef>::_Tidy(a1, (__int64)v22);
        throw;
      }
    }
  }
  return a1;
}
