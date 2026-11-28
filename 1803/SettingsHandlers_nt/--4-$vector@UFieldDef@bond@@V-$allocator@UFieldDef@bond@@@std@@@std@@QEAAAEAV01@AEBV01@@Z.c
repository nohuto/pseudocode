/*
 * XREFs of ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180252ED8
 * Callers:
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x1802533D8 (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180014AD4 (--1Metadata@bond@@QEAA@XZ.c)
 *     ??$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180252908 (--$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00U_Nonscalar_ptr_iter.c)
 *     ??$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802529B8 (--$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V-$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDe.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180252E30 (--1TypeDef@bond@@QEAA@XZ.c)
 *     ?_Buy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAA_N_K@Z @ 0x1802531B8 (-_Buy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAA_N_K@Z.c)
 *     ?clear@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAXXZ @ 0x18025331C (-clear@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<bond::FieldDef>::operator=(__int64 a1, __int64 *a2)
{
  __int64 v4; // r9
  void **v6; // rbx
  void **v7; // rsi
  unsigned __int64 v8; // r11
  unsigned __int64 v9; // r10
  void **v10; // rbx
  void **i; // rsi
  void **v12; // rax
  struct bond::Metadata *v13; // rbx

  if ( (__int64 *)a1 != a2 )
  {
    v4 = a2[1];
    if ( *a2 == v4 )
    {
      std::vector<bond::FieldDef>::clear();
      return a1;
    }
    v6 = *(void ***)(a1 + 8);
    v7 = *(void ***)a1;
    v8 = ((__int64)v6 - *(_QWORD *)a1) / 240;
    v9 = (v4 - *a2) / 240;
    if ( v9 <= v8 )
    {
      v10 = (void **)std::_Copy_impl<bond::FieldDef *,bond::FieldDef *>(*a2, v4, (__int64)v7);
      for ( i = *(void ***)(a1 + 8); v10 != i; v10 += 30 )
      {
        bond::TypeDef::~TypeDef((bond::TypeDef *)(v10 + 24));
        bond::Metadata::~Metadata(v10);
      }
      v12 = (void **)(*(_QWORD *)a1 + 240 * ((a2[1] - *a2) / 240));
      goto LABEL_11;
    }
    if ( v9 <= (*(_QWORD *)(a1 + 16) - (_QWORD)v7) / 240LL )
    {
      v13 = (struct bond::Metadata *)(*a2 + 240 * v8);
      std::_Copy_impl<bond::FieldDef *,bond::FieldDef *>(*a2, (__int64)v13, (__int64)v7);
      v12 = std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
              v13,
              (struct bond::Metadata *)a2[1],
              *(void ***)(a1 + 8));
LABEL_11:
      *(_QWORD *)(a1 + 8) = v12;
      return a1;
    }
    if ( v7 )
    {
      if ( v7 != v6 )
      {
        do
        {
          bond::TypeDef::~TypeDef((bond::TypeDef *)(v7 + 24));
          bond::Metadata::~Metadata(v7);
          v7 += 30;
        }
        while ( v7 != v6 );
        v7 = *(void ***)a1;
      }
      operator delete(v7);
    }
    if ( (unsigned __int8)std::vector<bond::FieldDef>::_Buy(a1, (a2[1] - *a2) / 240) )
    {
      try
      {
        *(_QWORD *)(a1 + 8) = std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
                                (struct bond::Metadata *)*a2,
                                (struct bond::Metadata *)a2[1],
                                *(void ***)a1);
      }
      catch ( ... )
      {
        std::vector<bond::FieldDef>::_Tidy(a1);
        throw;
      }
    }
  }
  return a1;
}
