/*
 * XREFs of ??$_Insertion_sort1@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x18024A540
 * Callers:
 *     ??$_Sort@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_J@Z @ 0x18024AC60 (--$_Sort@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J@std@@YAXPEAV-$basic.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180053A60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18014B6A0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180203B1C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

void __fastcall std::_Insertion_sort1<std::wstring *,std::wstring>(
        std::wstring *_First,
        std::wstring *_Last,
        std::wstring *a3)
{
  std::wstring *i; // rbx
  std::wstring *v6; // rbp
  std::wstring *v7; // rsi
  std::wstring _Right; // [rsp+20h] [rbp-48h] BYREF

  if ( _First != _Last )
  {
    for ( i = _First + 1; i != _Last; ++i )
    {
      v6 = i;
      std::wstring::wstring(&_Right, i);
      v7 = i;
      if ( (int)std::wstring::compare(&_Right, _First) >= 0 )
      {
        while ( (int)std::wstring::compare(&_Right, --v7) < 0 )
        {
          std::wstring::assign(v6, v7);
          v6 = v7;
        }
      }
      else
      {
        if ( i != _First )
        {
          do
          {
            --v7;
            std::wstring::assign(v7 + 1, v7);
          }
          while ( v7 != _First );
        }
        v6 = _First;
      }
      std::wstring::assign(v6, &_Right);
      std::wstring::_Tidy(&_Right, 1, 0LL);
    }
  }
}
