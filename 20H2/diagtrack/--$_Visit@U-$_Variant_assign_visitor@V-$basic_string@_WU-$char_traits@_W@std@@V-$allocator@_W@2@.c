/*
 * XREFs of ??$_Visit@U?$_Variant_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@AEBV?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@?$_Variant_raw_visit1@$00@std@@SAX_K$$QEAU?$_Variant_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@1@AEBV?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@1@@Z @ 0x18020942C
 * Callers:
 *     ??4?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@AEBV01@@Z @ 0x18020A064 (--4-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@std@@QEAAAEA.c)
 * Callees:
 *     ?_Destroy@?$_Variant_base@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAXXZ @ 0x180208080 (-_Destroy@-$_Variant_base@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN.c)
 *     ??$?RAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$0A@@?$_Variant_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEBAXU?$_Tagged@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$0A@@1@@Z @ 0x180208544 (--$-RAEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$0A@@-$_Variant_assign_.c)
 */

char *__fastcall std::_Variant_raw_visit1<1>::_Visit<std::_Variant_assign_visitor<std::wstring,__int64,unsigned __int64,double>,std::_Variant_storage_<0,std::wstring,__int64,unsigned __int64,double> const &>(
        __int64 a1,
        __int64 *a2,
        char *a3)
{
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rcx
  char *result; // rax
  __int64 v9; // rbx

  if ( a1 )
  {
    v5 = a1 - 1;
    if ( v5 )
    {
      v6 = *a2;
      v7 = v5 - 1;
      if ( v7 )
      {
        if ( v7 == 1 )
        {
          if ( *(_BYTE *)(v6 + 32) == 2 )
            goto LABEL_6;
          std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Destroy(*a2);
          *(_BYTE *)(v6 + 32) = -1;
          *(_QWORD *)v6 = *(_QWORD *)a3;
          result = (char *)*a2;
          *(_BYTE *)(*a2 + 32) = 2;
        }
        else
        {
          if ( *(_BYTE *)(v6 + 32) == 3 )
          {
LABEL_6:
            result = *(char **)a3;
            *(_QWORD *)v6 = *(_QWORD *)a3;
            return result;
          }
          std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Destroy(*a2);
          *(_BYTE *)(v6 + 32) = -1;
          *(_QWORD *)v6 = *(_QWORD *)a3;
          result = (char *)*a2;
          *(_BYTE *)(*a2 + 32) = 3;
        }
      }
      else
      {
        if ( *(_BYTE *)(v6 + 32) == 1 )
          goto LABEL_6;
        std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Destroy(*a2);
        *(_BYTE *)(v6 + 32) = -1;
        *(_QWORD *)v6 = *(_QWORD *)a3;
        result = (char *)*a2;
        *(_BYTE *)(*a2 + 32) = 1;
      }
    }
    else
    {
      return std::_Variant_assign_visitor<std::wstring,__int64,unsigned __int64,double>::operator()<std::wstring const &,0>(
               a2,
               a3);
    }
  }
  else
  {
    v9 = *a2;
    result = (char *)std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Destroy(*a2);
    *(_BYTE *)(v9 + 32) = -1;
  }
  return result;
}
