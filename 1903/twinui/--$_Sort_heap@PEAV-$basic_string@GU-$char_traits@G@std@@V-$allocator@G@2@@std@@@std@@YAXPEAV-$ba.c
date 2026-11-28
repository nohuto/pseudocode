/*
 * XREFs of ??$_Sort_heap@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18024AD74
 * Callers:
 *     ??$_Sort@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_J@Z @ 0x18024AC60 (--$_Sort@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J@std@@YAXPEAV-$basic.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180053A60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18014B6A0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ??$_Adjust_heap@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_JV12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_J1$$QEAV10@@Z @ 0x180249E9C (--$_Adjust_heap@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_JV12@@std@@YAX.c)
 */

void __fastcall std::_Sort_heap<std::wstring *>(std::wstring *_First, std::wstring *_Last)
{
  std::wstring *v3; // rsi
  __int64 v4; // rdi
  std::wstring _Val; // [rsp+20h] [rbp-38h] BYREF

  if ( (__int64)(((char *)_Last - (char *)_First) & 0xFFFFFFFFFFFFFFE0uLL) > 32 )
  {
    v3 = _Last - 1;
    v4 = 32LL - (_QWORD)_First;
    do
    {
      std::wstring::wstring(&_Val, v3);
      std::wstring::assign(v3, _First);
      std::_Adjust_heap<std::wstring *,__int64,std::wstring>(_First, 0LL, v3 - _First, &_Val);
      std::wstring::_Tidy(&_Val, 1, 0LL);
      --v3;
    }
    while ( (__int64)(((unsigned __int64)v3 + v4) & 0xFFFFFFFFFFFFFFE0uLL) > 32 );
  }
}
