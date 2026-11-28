/*
 * XREFs of ??$make_unique@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV45@$0A@@std@@YA?AV?$unique_ptr@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@U?$default_delete@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x18006F0CC
 * Callers:
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18007B71C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ??0AsimovEndpointConfigInProc@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18022E280 (--0AsimovEndpointConfigInProc@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::AsimovEndpointConfigInProc,std::wstring const &,std::wstring const &,0>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  void *v6; // r9
  _QWORD *v7; // rdx
  _QWORD *v8; // rcx
  __int64 v9; // rax
  unsigned __int128 v11; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int128 v12; // [rsp+40h] [rbp-18h] BYREF

  v6 = operator new(0xA0uLL);
  v7 = a3;
  if ( a3[3] >= 8uLL )
    v7 = (_QWORD *)*a3;
  v11 = __PAIR128__(a3[2], (unsigned __int64)v7);
  v12 = v11;
  v8 = a2;
  if ( a2[3] >= 8uLL )
    v8 = (_QWORD *)*a2;
  v9 = a2[2];
  *(_QWORD *)&v11 = v8;
  *((_QWORD *)&v11 + 1) = v9;
  *a1 = Microsoft::Diagnostics::AsimovEndpointConfigInProc::AsimovEndpointConfigInProc(v6, &v11, &v12);
  return a1;
}
