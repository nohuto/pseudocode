/*
 * XREFs of ??$make_unique@VConditionalTimer@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@$0A@@std@@YA?AV?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@$$QEAV?$function@$$A6AXXZ@0@@Z @ 0x180094450
 * Callers:
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x180098E50 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z @ 0x180094F18 (--0-$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0ConditionalTimer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@4@@Z @ 0x1800C5BD8 (--0ConditionalTimer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::ConditionalTimer,std::wstring_view &,std::function<void (void)>,0>(
        _QWORD *a1,
        __int128 *a2,
        __int64 a3)
{
  __int64 v6; // rax
  __int128 v8; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v9[88]; // [rsp+40h] [rbp-58h] BYREF
  void *v10; // [rsp+A0h] [rbp+8h]

  v10 = operator new(0x90uLL);
  v6 = std::function<void (void)>::function<void (void)>(v9, a3);
  v8 = *a2;
  *a1 = Microsoft::Diagnostics::ConditionalTimer::ConditionalTimer(v10, &v8, v6);
  return a1;
}
