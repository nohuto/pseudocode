/*
 * XREFs of ??0?$function@$$A6A_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@std@@QEAA@AEAV01@@Z @ 0x18008CCD4
 * Callers:
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V?$function@$$A6A_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@2@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@0V?$function@$$A6A_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@0@@Z @ 0x18008CC1C (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@GU-$char_traits@G.c)
 *     _lambda_7a402c435d9a51a1bdc3fcbbb027f0ae_::operator() @ 0x18008CF18 (_lambda_7a402c435d9a51a1bdc3fcbbb027f0ae_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::function<bool (std::wstring &)>::function<bool (std::wstring &)>(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx
  __int64 v4; // rdx

  *(_QWORD *)(a1 + 24) = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 24);
  if ( v3 )
  {
    if ( v3 == (__int64 (__fastcall ***)(_QWORD, __int64))a2 )
      v4 = a1;
    else
      v4 = 0LL;
    *(_QWORD *)(a1 + 24) = (**v3)(v3, v4);
  }
  else
  {
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return a1;
}
