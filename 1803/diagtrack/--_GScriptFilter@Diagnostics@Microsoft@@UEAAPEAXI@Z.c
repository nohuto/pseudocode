/*
 * XREFs of ??_GScriptFilter@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18012B430
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::ScriptFilter *__fastcall Microsoft::Diagnostics::ScriptFilter::`scalar deleting destructor'(
        Microsoft::Diagnostics::ScriptFilter *this,
        char a2)
{
  __int64 v2; // rdi
  __int64 v5; // rsi
  std::_Ref_count_base *v6; // rcx

  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    v5 = *((_QWORD *)this + 7);
    if ( v2 != v5 )
    {
      do
      {
        v6 = *(std::_Ref_count_base **)(v2 + 8);
        if ( v6 )
          std::_Ref_count_base::_Decref(v6);
        v2 += 16LL;
      }
      while ( v2 != v5 );
      v2 = *((_QWORD *)this + 6);
    }
    std::_Deallocate((char *)v2, (*((_QWORD *)this + 8) - v2) >> 4, 0x10uLL);
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 8) = 0LL;
  }
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 8);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
