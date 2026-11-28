/*
 * XREFs of ??_GScriptFilter@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180171350
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

Microsoft::Diagnostics::ScriptFilter *__fastcall Microsoft::Diagnostics::ScriptFilter::`scalar deleting destructor'(
        Microsoft::Diagnostics::ScriptFilter *this,
        char a2)
{
  _QWORD *v2; // rdi
  _QWORD *v5; // rsi
  std::_Ref_count_base *v6; // rcx

  v2 = (_QWORD *)*((_QWORD *)this + 8);
  if ( v2 )
  {
    v5 = (_QWORD *)*((_QWORD *)this + 9);
    if ( v2 != v5 )
    {
      do
      {
        v6 = (std::_Ref_count_base *)v2[1];
        if ( v6 )
          std::_Ref_count_base::_Decref(v6);
        v2 += 2;
      }
      while ( v2 != v5 );
      v2 = (_QWORD *)*((_QWORD *)this + 8);
    }
    std::_Deallocate<16,0>(
      v2,
      (const struct std::nothrow_t *)((*((_QWORD *)this + 10) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF0uLL));
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
  }
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 24);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
