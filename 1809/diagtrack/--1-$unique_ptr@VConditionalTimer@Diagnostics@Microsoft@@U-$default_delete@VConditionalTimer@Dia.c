/*
 * XREFs of ??1?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18009E774
 * Callers:
 *     _Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer_::_1_::dtor$2 @ 0x1800A127A (_Microsoft--Diagnostics--SystemStateManager--RegisterConditionalTimer_--_1_--dtor$2.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180045314 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>::~unique_ptr<Microsoft::Diagnostics::ConditionalTimer>(
        _QWORD **a1,
        __int64 a2)
{
  _QWORD *v2; // rbx
  void *v3; // rcx

  v2 = *a1;
  if ( *a1 )
  {
    std::_Func_class<void,>::_Tidy((__int64)(v2 + 10), a2);
    v3 = (void *)v2[9];
    if ( v3 )
      operator delete(v3, (const struct std::nothrow_t *)0x18);
    std::wstring::_Tidy_deallocate((__int64)(v2 + 1));
    operator delete(v2, (const struct std::nothrow_t *)0x90);
  }
}
