/*
 * XREFs of ??1FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x180171198
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VFilterFunction@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180173480 (-_Destroy@-$_Ref_count_obj@VFilterFunction@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18003A1A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800894B4 (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Reset@?$_Variant_base@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAXXZ @ 0x18017370C (-_Reset@-$_Variant_base@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@s.c)
 */

void __fastcall Microsoft::Diagnostics::FilterFunction::~FilterFunction(Microsoft::Diagnostics::FilterFunction *this)
{
  void *v2; // rdx
  wil::details *v3; // rcx
  _QWORD *v4; // rdi
  _QWORD *v5; // rsi
  std::_Ref_count_base *v6; // rcx

  std::wstring::_Tidy_deallocate((__int64)this + 248);
  std::wstring::_Tidy_deallocate((__int64)this + 216);
  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork((Microsoft::Diagnostics::FilterFunction *)((char *)this + 104));
  v3 = (wil::details *)*((_QWORD *)this + 12);
  if ( v3 )
    wil::details::CloseHandle(v3, v2);
  std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset((char *)this + 56);
  v4 = (_QWORD *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    v5 = (_QWORD *)*((_QWORD *)this + 3);
    if ( v4 != v5 )
    {
      do
      {
        v6 = (std::_Ref_count_base *)v4[1];
        if ( v6 )
          std::_Ref_count_base::_Decref(v6);
        v4 += 2;
      }
      while ( v4 != v5 );
      v4 = (_QWORD *)*((_QWORD *)this + 2);
    }
    std::_Deallocate<16,0>(
      v4,
      (const struct std::nothrow_t *)((*((_QWORD *)this + 4) - (_QWORD)v4) & 0xFFFFFFFFFFFFFFF0uLL));
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
  }
}
