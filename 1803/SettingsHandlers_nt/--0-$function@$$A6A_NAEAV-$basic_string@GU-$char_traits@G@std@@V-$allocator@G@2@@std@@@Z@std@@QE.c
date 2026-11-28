/*
 * XREFs of ??0?$function@$$A6A_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@std@@QEAA@AEAV01@@Z @ 0x180074D08
 * Callers:
 *     ?_IsImeLocaleRegionalVariantOnUserList@CAddALanguageData@@AEAAJPEBGPEA_N@Z @ 0x180074F08 (-_IsImeLocaleRegionalVariantOnUserList@CAddALanguageData@@AEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::function<bool (std::wstring &)>::function<bool (std::wstring &)>(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rcx
  __int64 v5; // rdx

  v3 = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  v4 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 24);
  if ( v4 )
  {
    if ( v4 == (__int64 (__fastcall ***)(_QWORD, __int64))a2 )
      v5 = a1;
    else
      v5 = 0LL;
    v3 = (**v4)(v4, v5);
  }
  *(_QWORD *)(a1 + 24) = v3;
  return a1;
}
