/*
 * XREFs of ??$_Uninit_copy@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18003F1C8
 * Callers:
 *     ??4?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002EF28 (--4-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@V-$a.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall std::_Uninit_copy<std::pair<std::wstring,std::wstring> *,std::pair<std::wstring,std::wstring> *,std::allocator<std::pair<std::wstring,std::wstring>>>(
        void **a1,
        void **a2,
        void **a3)
{
  void **v3; // rbx
  void **result; // rax
  void **i; // rbx
  void **v8; // [rsp+60h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      v3[3] = (void *)7;
      v3[2] = 0LL;
      *(_WORD *)v3 = 0;
      std::wstring::assign(v3, a1, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v3[7] = (void *)7;
      v3[6] = 0LL;
      *((_WORD *)v3 + 16) = 0;
      std::wstring::assign(v3 + 4, a1 + 4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v3 += 8;
      v8 = v3;
      a1 += 8;
    }
    result = v3;
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i += 8 )
      SystemSettings::PenSettings::PenLaunchableAppInfo::~PenLaunchableAppInfo(i);
    throw;
  }
  return result;
}
