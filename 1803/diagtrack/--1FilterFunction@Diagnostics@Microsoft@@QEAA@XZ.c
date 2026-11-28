/*
 * XREFs of ??1FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012B090
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VFilterFunction@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18012CC10 (-_Destroy@-$_Ref_count_obj@VFilterFunction@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002DA0C (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002EEE8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_Reset@?$_Variant_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@QEAAXXZ @ 0x18012CEC4 (-_Reset@-$_Variant_base@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J_KN@std@.c)
 */

void __fastcall Microsoft::Diagnostics::FilterFunction::~FilterFunction(Microsoft::Diagnostics::FilterFunction *this)
{
  void *v2; // rdx
  wil::details *v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rsi
  std::_Ref_count_base *v6; // rcx

  std::wstring::_Tidy_deallocate((__int64)this + 240);
  std::wstring::_Tidy_deallocate((__int64)this + 208);
  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork((Microsoft::Diagnostics::FilterFunction *)((char *)this + 96));
  v3 = (wil::details *)*((_QWORD *)this + 11);
  if ( v3 )
    wil::details::CloseHandle(v3, v2);
  std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset((char *)this + 48);
  v4 = *((_QWORD *)this + 1);
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 2);
    if ( v4 != v5 )
    {
      do
      {
        v6 = *(std::_Ref_count_base **)(v4 + 8);
        if ( v6 )
          std::_Ref_count_base::_Decref(v6);
        v4 += 16LL;
      }
      while ( v4 != v5 );
      v4 = *((_QWORD *)this + 1);
    }
    std::_Deallocate((char *)v4, (*((_QWORD *)this + 3) - v4) >> 4, 0x10uLL);
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
  }
}
