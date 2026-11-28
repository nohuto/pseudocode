/*
 * XREFs of ??$_Visit@U?$_Variant_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@?$_Variant_raw_visit1@$00@std@@SAX_K$$QEAU?$_Variant_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@1@$$QEAV?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@1@@Z @ 0x1802094C0
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Do_call @ 0x180210A10 (std--_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_--_Do_call.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005E720 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Destroy@?$_Variant_base@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAXXZ @ 0x180208040 (-_Destroy@-$_Variant_base@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN.c)
 */

__int64 __fastcall std::_Variant_raw_visit1<1>::_Visit<std::_Variant_assign_visitor<std::wstring,__int64,unsigned __int64,double>,std::_Variant_storage_<0,std::wstring,__int64,unsigned __int64,double>>(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx

  if ( a1 )
  {
    v5 = *a2;
    v6 = a1 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 == 1 )
        {
          if ( *(_BYTE *)(v5 + 32) == 2 )
            goto LABEL_6;
          std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Destroy(*a2);
          *(_BYTE *)(v5 + 32) = -1;
          *(_QWORD *)v5 = *(_QWORD *)a3;
          result = *a2;
          *(_BYTE *)(*a2 + 32) = 2;
        }
        else
        {
          if ( *(_BYTE *)(v5 + 32) == 3 )
          {
LABEL_6:
            result = *(_QWORD *)a3;
            *(_QWORD *)v5 = *(_QWORD *)a3;
            return result;
          }
          std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Destroy(*a2);
          *(_BYTE *)(v5 + 32) = -1;
          *(_QWORD *)v5 = *(_QWORD *)a3;
          result = *a2;
          *(_BYTE *)(*a2 + 32) = 3;
        }
      }
      else
      {
        if ( *(_BYTE *)(v5 + 32) == 1 )
          goto LABEL_6;
        std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Destroy(*a2);
        *(_BYTE *)(v5 + 32) = -1;
        *(_QWORD *)v5 = *(_QWORD *)a3;
        result = *a2;
        *(_BYTE *)(*a2 + 32) = 1;
      }
    }
    else
    {
      v9 = *a2;
      if ( *(_BYTE *)(v5 + 32) )
      {
        std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Destroy(v9);
        *(_BYTE *)(v5 + 32) = -1;
        *(_QWORD *)(v5 + 16) = 0LL;
        *(_QWORD *)(v5 + 24) = 0LL;
        *(_OWORD *)v5 = *(_OWORD *)a3;
        *(_OWORD *)(v5 + 16) = *(_OWORD *)(a3 + 16);
        *(_QWORD *)(a3 + 16) = 0LL;
        *(_QWORD *)(a3 + 24) = 7LL;
        *(_WORD *)a3 = 0;
        result = *a2;
        *(_BYTE *)(*a2 + 32) = 0;
      }
      else
      {
        return std::wstring::operator=(v9, a3);
      }
    }
  }
  else
  {
    v10 = *a2;
    result = std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Destroy(*a2);
    *(_BYTE *)(v10 + 32) = -1;
  }
  return result;
}
