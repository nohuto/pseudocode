/*
 * XREFs of ??$_Insertion_sort1@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x18004D508
 * Callers:
 *     ??$_Sort@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_J@Z @ 0x18004D8B8 (--$_Sort@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J@std@@YAXPEAV-$basic.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18008A0A8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x180097D94 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800AA390 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

void __fastcall std::_Insertion_sort1<std::wstring *,std::wstring>(__int64 a1, __int64 a2)
{
  __int64 i; // rbx
  __int64 v5; // rbp
  __int64 v6; // rsi
  void *v7[4]; // [rsp+20h] [rbp-48h] BYREF

  if ( a1 != a2 )
  {
    for ( i = a1 + 32; i != a2; i += 32LL )
    {
      v5 = i;
      std::wstring::wstring(v7, i);
      v6 = i;
      if ( (int)std::wstring::compare(v7, a1) >= 0 )
      {
        while ( 1 )
        {
          v6 -= 32LL;
          if ( (int)std::wstring::compare(v7, v6) >= 0 )
            break;
          std::wstring::assign(v5, v6);
          v5 = v6;
        }
      }
      else
      {
        if ( a1 != i )
        {
          do
          {
            v6 -= 32LL;
            std::wstring::assign(v6 + 32, v6);
          }
          while ( v6 != a1 );
        }
        v5 = a1;
      }
      std::wstring::assign(v5, v7);
      std::wstring::~wstring(v7);
    }
  }
}
