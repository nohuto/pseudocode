/*
 * XREFs of ?resize@?$vector@UtagLAYOUTORTIPPROFILE@@V?$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@std@@QEAAX_K@Z @ 0x180053484
 * Callers:
 *     ?IsPrimaryKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@PEA_N@Z @ 0x180052C00 (-IsPrimaryKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@PEA_N@Z.c)
 * Callees:
 *     ??$_Move@PEAUtagLAYOUTORTIPPROFILE@@PEAU1@@std@@YAPEAUtagLAYOUTORTIPPROFILE@@PEAU1@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180052278 (--$_Move@PEAUtagLAYOUTORTIPPROFILE@@PEAU1@@std@@YAPEAUtagLAYOUTORTIPPROFILE@@PEAU1@00U_Nonscalar.c)
 *     ??$_Uninit_def_fill_n@PEAUtagLAYOUTORTIPPROFILE@@_KV?$allocator@UtagLAYOUTORTIPPROFILE@@@std@@U1@@std@@YAXPEAUtagLAYOUTORTIPPROFILE@@_KAEAU?$_Wrap_alloc@V?$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180052330 (--$_Uninit_def_fill_n@PEAUtagLAYOUTORTIPPROFILE@@_KV-$allocator@UtagLAYOUTORTIPPROFILE@@@std@@U1.c)
 *     ?_Reserve@?$vector@UtagLAYOUTORTIPPROFILE@@V?$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@std@@IEAAX_K@Z @ 0x1800533C4 (-_Reserve@-$vector@UtagLAYOUTORTIPPROFILE@@V-$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@std@@IEAA.c)
 */

__int64 __fastcall std::vector<tagLAYOUTORTIPPROFILE>::resize(__int64 a1, unsigned __int64 a2)
{
  __int128 *v4; // rcx
  __int64 v5; // r9
  __int64 result; // rax
  unsigned __int64 v7; // r8
  __int64 v8; // r8

  v4 = *(__int128 **)(a1 + 8);
  v5 = *(_QWORD *)a1;
  result = (unsigned __int64)((unsigned __int128)(((__int64)v4 - *(_QWORD *)a1) * (__int128)0x70381C0E070381C1LL) >> 64) >> 63;
  v7 = ((__int64)v4 - *(_QWORD *)a1) / 584;
  if ( a2 >= v7 )
  {
    if ( a2 > v7 )
    {
      std::vector<tagLAYOUTORTIPPROFILE>::_Reserve(a1, a2 - v7);
      try
      {
        std::_Uninit_def_fill_n<tagLAYOUTORTIPPROFILE *,unsigned __int64,std::allocator<tagLAYOUTORTIPPROFILE>,tagLAYOUTORTIPPROFILE>(
          *(void **)(a1 + 8),
          a2 - (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 584LL);
        result = 584 * (a2 - (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 584LL);
        *(_QWORD *)(a1 + 8) += result;
      }
      catch ( ... )
      {
        std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy(a1);
        throw;
      }
    }
  }
  else
  {
    v8 = v5 + 584 * a2;
    if ( v8 == v5 )
    {
      *(_QWORD *)(a1 + 8) = v5;
    }
    else if ( (__int128 *)v8 != v4 )
    {
      result = std::_Move<tagLAYOUTORTIPPROFILE *,tagLAYOUTORTIPPROFILE *>(v4, v4, v8);
      *(_QWORD *)(a1 + 8) = result;
    }
  }
  return result;
}
