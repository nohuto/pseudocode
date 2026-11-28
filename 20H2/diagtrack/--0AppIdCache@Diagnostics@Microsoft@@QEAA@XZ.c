/*
 * XREFs of ??0AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DEF64
 * Callers:
 *     ??0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DF020 (--0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Buy_raw@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@std@@@2@@std@@AEAAX_K@Z @ 0x180064A00 (-_Buy_raw@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBU_.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::AppIdCache *__fastcall Microsoft::Diagnostics::AppIdCache::AppIdCache(
        Microsoft::Diagnostics::AppIdCache *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbp
  __int64 v4; // rdi
  _QWORD *v5; // rax
  _QWORD *v6; // rax

  *(_DWORD *)this = 0;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0xA0uLL);
  *v2 = v2;
  v2[1] = v2;
  *((_QWORD *)this + 1) = v2;
  v3 = v2;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  v4 = 16LL;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,unsigned __int64>>>>>::_Buy_raw(
    (__int64 *)this + 3,
    0x10uLL);
  v5 = (_QWORD *)*((_QWORD *)this + 3);
  do
  {
    *v5++ = v3;
    --v4;
  }
  while ( v4 );
  *((_QWORD *)this + 4) = v5;
  *((_QWORD *)this + 6) = 7LL;
  *((_QWORD *)this + 7) = 8LL;
  *(_DWORD *)this = 1065353216;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x18uLL);
  *v6 = v6;
  v6[1] = v6;
  *((_QWORD *)this + 8) = v6;
  return this;
}
