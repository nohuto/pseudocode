/*
 * XREFs of ??4?$vector@IV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801623E4
 * Callers:
 *     ??4?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180162324 (--4-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ?_Do_rep0@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x1801667EC (-_Do_rep0@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180167734 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801FE100 (--4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ??4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801FE18C (--4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 * Callees:
 *     memmove_0 @ 0x180019256 (memmove_0.c)
 *     ?_Buy@?$vector@HV?$allocator@H@std@@@std@@IEAA_N_K@Z @ 0x1801EF420 (-_Buy@-$vector@HV-$allocator@H@std@@@std@@IEAA_N_K@Z.c)
 *     ??$_Copy_impl@PEAIPEAI@std@@YAPEAIPEAI00@Z @ 0x1801F9294 (--$_Copy_impl@PEAIPEAI@std@@YAPEAIPEAI00@Z.c)
 */

__int64 __fastcall std::vector<unsigned int>::operator=(__int64 a1, const void **a2)
{
  char *v4; // r9
  char *v5; // rdx
  void *v6; // rcx
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // r8
  char *v10; // rdi
  size_t v11; // rbx
  size_t v12; // rbx

  if ( (const void **)a1 != a2 )
  {
    v4 = (char *)*a2;
    v5 = (char *)a2[1];
    v6 = *(void **)a1;
    if ( v4 == v5 )
    {
LABEL_5:
      *(_QWORD *)(a1 + 8) = v6;
      return a1;
    }
    v7 = (__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v6) >> 2;
    v8 = (v5 - v4) >> 2;
    if ( v8 <= v7 )
    {
      std::_Copy_impl<unsigned int *,unsigned int *>(v4);
      v6 = (void *)(*(_QWORD *)a1 + 4 * (((_BYTE *)a2[1] - (_BYTE *)*a2) >> 2));
      goto LABEL_5;
    }
    if ( v8 > (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v6) >> 2 )
    {
      if ( v6 )
      {
        operator delete(v6);
        v5 = (char *)a2[1];
        v4 = (char *)*a2;
      }
      if ( (unsigned __int8)std::vector<int>::_Buy(a1, (v5 - v4) >> 2) )
      {
        try
        {
          v12 = ((_BYTE *)a2[1] - (_BYTE *)*a2) & 0xFFFFFFFFFFFFFFFCuLL;
          *(_QWORD *)(a1 + 8) = (char *)memmove_0(*(void **)a1, *a2, v12) + v12;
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
      v10 = &v4[4 * v7];
      std::_Copy_impl<unsigned int *,unsigned int *>(v4);
      v11 = ((_BYTE *)a2[1] - v10) & 0xFFFFFFFFFFFFFFFCuLL;
      *(_QWORD *)(a1 + 8) = (char *)memmove_0(*(void **)(a1 + 8), v10, v11) + v11;
    }
  }
  return a1;
}
