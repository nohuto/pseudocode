/*
 * XREFs of ??$any_of@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V?$function@$$A6A_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@2@@std@@YA_NV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@0V?$function@$$A6A_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@0@@Z @ 0x180079130
 * Callers:
 *     _lambda_71e5e32ff93339510c4220742010dde9_::operator() @ 0x180079480 (_lambda_71e5e32ff93339510c4220742010dde9_--operator().c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180018B50 (-_Xbad_function_call@std@@YAXXZ.c)
 *     ??1?$function@$$A6AJXZ@std@@QEAA@XZ @ 0x180023D84 (--1-$function@$$A6AJXZ@std@@QEAA@XZ.c)
 *     ??0?$function@$$A6A_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@std@@QEAA@AEAV01@@Z @ 0x18007934C (--0-$function@$$A6A_NAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z@std@@QE.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::any_of<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,std::function<bool (std::wstring &)>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rbp
  char v7; // si
  __int64 v8; // rcx
  __int64 v10; // [rsp+28h] [rbp-40h] BYREF

  v6 = std::function<bool (std::wstring &)>::function<bool (std::wstring &)>(&v10, a3);
  v7 = 0;
  while ( a1 != a2 )
  {
    v8 = *(_QWORD *)(v6 + 24);
    if ( !v8 )
      std::_Xbad_function_call();
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 16LL))(v8, a1) )
    {
      v7 = 1;
      break;
    }
    a1 += 32LL;
  }
  std::function<long (void)>::~function<long (void)>(v6);
  std::function<long (void)>::~function<long (void)>(a3);
  return v7;
}
