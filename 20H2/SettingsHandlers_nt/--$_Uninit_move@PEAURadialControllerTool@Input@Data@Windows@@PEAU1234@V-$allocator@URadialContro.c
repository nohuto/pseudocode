/*
 * XREFs of ??$_Uninit_move@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@U1234@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801AD084
 * Callers:
 *     ?_Reallocate@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAX_K@Z @ 0x1801A6D38 (-_Reallocate@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTo.c)
 *     ?_Insert_n@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@_KAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801B7834 (-_Insert_n@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014DA8 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 */

_DWORD *__fastcall std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  _DWORD *v3; // rdi
  _QWORD *v5; // r14
  _QWORD *v6; // rsi
  __int64 v7; // rbx

  v3 = (_DWORD *)a3;
  if ( a1 != a2 )
  {
    v5 = a1 + 14;
    v6 = (_QWORD *)(a3 + 112);
    v7 = (__int64)a1 - a3 - 112;
    do
    {
      *v3 = *(_DWORD *)((char *)v6 + v7);
      *(v6 - 10) = 7LL;
      *(v6 - 11) = 0LL;
      *((_WORD *)v6 - 52) = 0;
      std::wstring::_Assign_rv(v6 - 13, v5 - 13);
      *(v6 - 6) = 7LL;
      *(v6 - 7) = 0LL;
      *((_WORD *)v6 - 36) = 0;
      std::wstring::_Assign_rv(v6 - 9, v5 - 9);
      *(v6 - 5) = 0LL;
      *(v6 - 4) = 0LL;
      *(v6 - 3) = 0LL;
      *(v6 - 5) = *(v5 - 5);
      *(v6 - 4) = *(v5 - 4);
      *(v6 - 3) = *(v5 - 3);
      *(v5 - 5) = 0LL;
      *(v5 - 4) = 0LL;
      *(v5 - 3) = 0LL;
      *(v6 - 2) = 0LL;
      *(v6 - 1) = 0LL;
      *v6 = 0LL;
      *(v6 - 2) = *(v5 - 2);
      *(v6 - 1) = *(v5 - 1);
      *v6 = *v5;
      *(v5 - 2) = 0LL;
      *(v5 - 1) = 0LL;
      *v5 = 0LL;
      v6[1] = 0LL;
      v6[2] = 0LL;
      v6[3] = 0LL;
      v6[1] = v5[1];
      v6[2] = v5[2];
      v6[3] = v5[3];
      v5[1] = 0LL;
      v5[2] = 0LL;
      v5[3] = 0LL;
      v3 += 36;
      v6 += 18;
      v5 += 18;
    }
    while ( (_QWORD *)((char *)v6 + v7) != a2 );
  }
  return v3;
}
