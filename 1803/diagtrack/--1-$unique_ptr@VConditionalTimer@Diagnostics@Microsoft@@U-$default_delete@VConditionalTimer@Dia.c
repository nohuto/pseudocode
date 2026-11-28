/*
 * XREFs of ??1?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180084FB4
 * Callers:
 *     _Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer_::_1_::dtor$3 @ 0x1800884F1 (_Microsoft--Diagnostics--SystemStateManager--RegisterConditionalTimer_--_1_--dtor$3.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180154218 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>::~unique_ptr<Microsoft::Diagnostics::ConditionalTimer>(
        _QWORD **a1)
{
  _QWORD *v1; // rbx
  void *v2; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v1 + 11);
    v2 = (void *)v1[10];
    if ( v2 )
      operator delete(v2);
    std::wstring::_Tidy_deallocate((__int64)(v1 + 1));
    operator delete(v1);
  }
}
