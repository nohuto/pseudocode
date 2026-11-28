/*
 * XREFs of _anonymous_namespace_::IsDriverSupportedByNarrator @ 0x1800261CC
 * Callers:
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x180026650 (_anonymous_namespace_--ListCompatibleDrivers.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000DB60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800B33E0 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800B3890 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800B6454 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800B7180 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall anonymous_namespace_::IsDriverSupportedByNarrator(__int64 a1)
{
  char v2; // si
  __int64 i; // rbx
  __int64 v4; // rax
  bool v5; // di
  __int128 v7; // [rsp+20h] [rbp-50h] BYREF
  __int64 v8; // [rsp+30h] [rbp-40h]
  __int64 v9; // [rsp+38h] [rbp-38h]
  void *v10[4]; // [rsp+40h] [rbp-30h] BYREF

  v9 = -2LL;
  v7 = 0LL;
  v2 = 0;
  v8 = 0LL;
  std::wstring::wstring(v10, L"LibUSB-1.0:");
  std::vector<std::wstring>::push_back(&v7, v10);
  std::wstring::~wstring(v10);
  std::wstring::wstring(v10, L"USB Serial Device");
  std::vector<std::wstring>::push_back(&v7, v10);
  std::wstring::~wstring(v10);
  for ( i = v7; i != *((_QWORD *)&v7 + 1); i += 32LL )
  {
    v4 = std::wstring::substr(a1, v10, 0LL, *(_QWORD *)(i + 16));
    v5 = (unsigned int)std::wstring::compare(v4, i) == 0;
    std::wstring::~wstring(v10);
    if ( v5 )
    {
      v2 = 1;
      break;
    }
  }
  std::vector<std::wstring const>::_Tidy(&v7);
  return v2;
}
