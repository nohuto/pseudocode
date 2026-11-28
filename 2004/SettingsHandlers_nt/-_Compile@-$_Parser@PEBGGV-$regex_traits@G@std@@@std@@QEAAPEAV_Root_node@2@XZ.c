/*
 * XREFs of ?_Compile@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAAPEAV_Root_node@2@XZ @ 0x1800D5AE4
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x1800D1120 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x1800D6414 (-_Error@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ?_Disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D663C (-_Disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_End_group@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEAV_Node_base@2@@Z @ 0x1800D6814 (-_End_group@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXPEAV_Node_base@2@@Z.c)
 *     ?_New_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x1800D8868 (-_New_node@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Compile(
        __int64 a1)
{
  __int64 *v2; // rsi
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 result; // rax

  try
  {
    v2 = (__int64 *)(a1 + 64);
    v3 = operator new(0x28uLL);
    v4 = v3;
    if ( v3 )
    {
      v3[1] = 13LL;
      v3[2] = 0LL;
      v3[3] = 0LL;
      *v3 = &std::_Node_endif::`vftable';
      *((_DWORD *)v3 + 8) = 0;
    }
    else
    {
      v4 = 0LL;
    }
    v4[3] = *(_QWORD *)(a1 + 72);
    v5 = *(_QWORD *)(a1 + 72);
    v6 = *(_QWORD *)(v5 + 16);
    if ( v6 )
    {
      v4[2] = v6;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 16LL) + 24LL) = v4;
      v5 = v2[1];
    }
    *(_QWORD *)(v5 + 16) = v4;
    *(_QWORD *)(a1 + 72) = v4;
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Disjunction(a1, 0LL);
    if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v7, 14LL);
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_End_group(v2, v4);
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(v2, 21LL);
    result = *v2;
    *(_DWORD *)(result + 32) = *(_DWORD *)(a1 + 112);
    *(_DWORD *)(result + 40) = *(_DWORD *)(a1 + 24) + 1;
  }
  catch ( ... )
  {
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Discard_pattern(a1 + 64);
    throw;
  }
  return result;
}
