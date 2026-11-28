/*
 * XREFs of ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802236FC
 * Callers:
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x180223C0C (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x1800144C4 (--1Metadata@bond@@QEAA@XZ.c)
 *     ??$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802230F0 (--$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00U_Nonscalar_ptr_iter.c)
 *     ??$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802231A4 (--$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V-$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDe.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180223638 (--1TypeDef@bond@@QEAA@XZ.c)
 *     ?_Buy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAA_N_K@Z @ 0x1802239C8 (-_Buy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAA_N_K@Z.c)
 *     ?clear@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAXXZ @ 0x180223B48 (-clear@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<bond::FieldDef>::operator=(__int64 a1, __int64 *a2)
{
  __int64 v4; // r9
  unsigned __int64 v6; // r10
  void **v7; // rbx
  void **v8; // rsi
  unsigned __int64 v9; // r11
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
    v6 = (v4 - *a2) / 240;
    v7 = *(void ***)(a1 + 8);
    v8 = *(void ***)a1;
    v9 = ((__int64)v7 - *(_QWORD *)a1) / 240;
    if ( v6 <= v9 )
    {
      v10 = (void **)std::_Copy_impl<bond::FieldDef *,bond::FieldDef *>(*a2, v4, *(_QWORD *)a1);
      for ( i = *(void ***)(a1 + 8); v10 != i; v10 += 30 )
      {
        bond::TypeDef::~TypeDef((bond::TypeDef *)(v10 + 24));
        bond::Metadata::~Metadata(v10);
      }
      v12 = (void **)(*(_QWORD *)a1 + 240 * ((a2[1] - *a2) / 240));
      goto LABEL_11;
    }
    if ( v6 <= (*(_QWORD *)(a1 + 16) - (_QWORD)v8) / 240LL )
    {
      v13 = (struct bond::Metadata *)(*a2 + 240 * v9);
      std::_Copy_impl<bond::FieldDef *,bond::FieldDef *>(*a2, (__int64)v13, *(_QWORD *)a1);
      v12 = std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
              v13,
              (struct bond::Metadata *)a2[1],
              *(void ***)(a1 + 8));
LABEL_11:
      *(_QWORD *)(a1 + 8) = v12;
      return a1;
    }
    if ( v8 )
    {
      if ( v8 != v7 )
      {
        do
        {
          bond::TypeDef::~TypeDef((bond::TypeDef *)(v8 + 24));
          bond::Metadata::~Metadata(v8);
          v8 += 30;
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
