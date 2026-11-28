/*
 * XREFs of ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NPEBG@Z @ 0x180182570
 * Callers:
 *     ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x180155F84 (-CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180116DAC (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMin.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered(
        Microsoft::Diagnostics::AriaTenant *this,
        unsigned __int16 *a2)
{
  struct _Mtx_internal_imp_t *v5; // rbx
  int v6; // eax
  bool v7; // di
  int v8; // eax
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10[4]; // [rsp+38h] [rbp-30h] BYREF

  if ( !a2 )
    return 0;
  v5 = (Microsoft::Diagnostics::AriaTenant *)((char *)this + 8);
  v6 = _Mtx_lock((Microsoft::Diagnostics::AriaTenant *)((char *)this + 8));
  if ( v6 )
    std::_Throw_C_error(v6);
  std::wstring::wstring((char *)v10, a2);
  v7 = *std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>>,0>>::find(
          (__int64 *)this + 67,
          &v9,
          v10) != *((_QWORD *)this + 67);
  std::wstring::_Tidy_deallocate((__int64)v10);
  v8 = _Mtx_unlock(v5);
  if ( v8 )
    std::_Throw_C_error(v8);
  return v7;
}
