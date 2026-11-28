/*
 * XREFs of ??$_Insert@AEAU_GUID@@V?$tuple@_K_NE_N@std@@@?$list@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AEAU_GUID@@$$QEAV?$tuple@_K_NE_N@1@@Z @ 0x1801E2D00
 * Callers:
 *     ?AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z @ 0x1801E560C (-AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::list<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>::_Insert<_GUID &,std::tuple<unsigned __int64,bool,unsigned char,bool>>(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        __int64 a4)
{
  _QWORD *v8; // rdi
  _QWORD *result; // rax

  if ( *(_QWORD *)(a1 + 8) == 0x555555555555555LL )
    std::_Xlength_error("list<T> too long");
  v8 = *(_QWORD **)(a2 + 8);
  result = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
  *((_OWORD *)result + 1) = *a3;
  *((_BYTE *)result + 32) = *(_BYTE *)a4;
  *((_BYTE *)result + 33) = *(_BYTE *)(a4 + 1);
  *((_BYTE *)result + 34) = *(_BYTE *)(a4 + 2);
  result[5] = *(_QWORD *)(a4 + 8);
  *result = a2;
  result[1] = v8;
  ++*(_QWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 8) = result;
  *v8 = result;
  return result;
}
