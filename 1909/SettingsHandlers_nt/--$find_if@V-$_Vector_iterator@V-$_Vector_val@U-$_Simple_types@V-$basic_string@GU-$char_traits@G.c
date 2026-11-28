/*
 * XREFs of ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V?$function@$$A6A_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@2@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@0V?$function@$$A6A_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@0@@Z @ 0x18008CC1C
 * Callers:
 *     _lambda_7a402c435d9a51a1bdc3fcbbb027f0ae_::operator() @ 0x18008CF18 (_lambda_7a402c435d9a51a1bdc3fcbbb027f0ae_--operator().c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180019014 (-_Xbad_function_call@std@@YAXXZ.c)
 *     ??1?$function@$$A6AJXZ@std@@QEAA@XZ @ 0x1800252F4 (--1-$function@$$A6AJXZ@std@@QEAA@XZ.c)
 *     ??0?$function@$$A6A_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@std@@QEAA@AEAV01@@Z @ 0x18008CCD4 (--0-$function@$$A6A_NAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z@std@@QE.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,std::function<bool (std::wstring &)>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v11; // [rsp+28h] [rbp-40h] BYREF

  v8 = std::function<bool (std::wstring &)>::function<bool (std::wstring &)>(&v11, a4);
  while ( a2 != a3 )
  {
    v9 = *(_QWORD *)(v8 + 24);
    if ( !v9 )
      std::_Xbad_function_call();
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 16LL))(v9, a2) )
      break;
    a2 += 32LL;
  }
  std::function<long (void)>::~function<long (void)>(v8);
  *a1 = a2;
  std::function<long (void)>::~function<long (void)>(a4);
  return a1;
}
