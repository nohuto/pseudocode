/*
 * XREFs of ??$_Make_heap@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_JV12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0PEA_J0@Z @ 0x18024A85C
 * Callers:
 *     ??$_Sort@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_J@Z @ 0x18024AC60 (--$_Sort@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J@std@@YAXPEAV-$basic.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180053A60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$_Adjust_heap@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_JV12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_J1$$QEAV10@@Z @ 0x180249E9C (--$_Adjust_heap@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_JV12@@std@@YAX.c)
 */

void __fastcall std::_Make_heap<std::wstring *,__int64,std::wstring>(
        std::wstring *_First,
        std::wstring *_Last,
        __int64 *a3,
        std::wstring *a4)
{
  __int64 v5; // rsi
  __int64 v6; // rdi
  std::wstring *v7; // rbx
  std::wstring _Val; // [rsp+20h] [rbp-48h] BYREF

  v5 = _Last - _First;
  v6 = v5 / 2;
  if ( v5 / 2 > 0 )
  {
    v7 = &_First[v5 / 2];
    do
    {
      --v7;
      --v6;
      std::wstring::wstring(&_Val, v7);
      std::_Adjust_heap<std::wstring *,__int64,std::wstring>(_First, v6, v5, &_Val);
      std::wstring::_Tidy(&_Val, 1, 0LL);
    }
    while ( v6 > 0 );
  }
}
