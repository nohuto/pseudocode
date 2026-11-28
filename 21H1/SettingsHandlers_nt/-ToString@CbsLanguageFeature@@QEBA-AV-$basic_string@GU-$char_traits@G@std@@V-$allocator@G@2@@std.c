/*
 * XREFs of ?ToString@CbsLanguageFeature@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801EA854
 * Callers:
 *     ?GetSerializedFeatureList@LanguageComponentsInstallerTelemetry@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@3@@Z @ 0x1801EB820 (-GetSerializedFeatureList@LanguageComponentsInstallerTelemetry@@CA-AV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800392C8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180039424 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall CbsLanguageFeature::ToString(__int64 a1, _QWORD *a2)
{
  wchar_t **v4; // rax
  char *v5; // rdx
  unsigned __int64 v6; // r8
  _QWORD *v7; // rax
  void **v8; // rax
  void *v10[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11; // [rsp+40h] [rbp-40h]
  unsigned __int64 v12; // [rsp+48h] [rbp-38h]
  void *v13[3]; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v14; // [rsp+68h] [rbp-18h]

  v4 = &off_180289E20;
  do
  {
    if ( *((_DWORD *)v4 + 2) == *(_DWORD *)(a1 + 40) )
      break;
    v4 += 2;
  }
  while ( v4 != &off_180289EA0 );
  v5 = (char *)*v4;
  v14 = 7LL;
  v13[2] = 0LL;
  LOWORD(v13[0]) = 0;
  if ( *(_WORD *)v5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)&v5[2 * v6] );
  }
  else
  {
    v6 = 0LL;
  }
  std::wstring::assign(v13, v5, v6);
  v7 = (_QWORD *)std::wstring::append(v13, L" ");
  v12 = 7LL;
  v11 = 0LL;
  LOWORD(v10[0]) = 0;
  std::wstring::_Assign_rv(v10, v7);
  v8 = std::wstring::append(v10, (_QWORD *)(a1 + 8), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  a2[3] = 7LL;
  a2[2] = 0LL;
  *(_WORD *)a2 = 0;
  std::wstring::_Assign_rv(a2, v8);
  if ( v12 >= 8 )
    operator delete(v10[0]);
  v12 = 7LL;
  v11 = 0LL;
  LOWORD(v10[0]) = 0;
  if ( v14 >= 8 )
    operator delete(v13[0]);
  return a2;
}
