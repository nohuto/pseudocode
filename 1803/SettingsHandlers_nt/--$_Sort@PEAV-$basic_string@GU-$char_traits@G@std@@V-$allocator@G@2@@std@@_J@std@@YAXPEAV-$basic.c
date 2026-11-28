/*
 * XREFs of ??$_Sort@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_J@Z @ 0x18004D8B8
 * Callers:
 *     ??$_Sort@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_J@Z @ 0x18004D8B8 (--$_Sort@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J@std@@YAXPEAV-$basic.c)
 *     ??0LanguageFeaturesUninstaller@@QEAA@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@V?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@@Z @ 0x18004E194 (--0LanguageFeaturesUninstaller@@QEAA@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFea.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??$_Adjust_heap@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_JV12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_J1$$QEAV10@@Z @ 0x18004D164 (--$_Adjust_heap@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_JV12@@std@@YAX.c)
 *     ??$_Insertion_sort1@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x18004D508 (--$_Insertion_sort1@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@Y.c)
 *     ??$_Sort@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_J@Z @ 0x18004D8B8 (--$_Sort@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J@std@@YAXPEAV-$basic.c)
 *     ??$_Sort_heap@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18004DA2C (--$_Sort_heap@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAXPEAV-$ba.c)
 *     ??$_Unguarded_partition@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AU?$pair@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@0@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18004DAD4 (--$_Unguarded_partition@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@Y.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18008A0A8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

void __fastcall std::_Sort<std::wstring *,__int64>(__int64 a1, signed __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  signed __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rbp
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rbp
  signed __int64 v11; // [rsp+20h] [rbp-48h]
  unsigned __int64 v12; // [rsp+28h] [rbp-40h] BYREF
  __int64 v13; // [rsp+30h] [rbp-38h]

  v3 = a1;
  v5 = a2;
  v6 = (a2 - a1) >> 5;
  if ( v6 <= 32 )
    goto LABEL_14;
  do
  {
    if ( a3 <= 0 )
      break;
    std::_Unguarded_partition<std::wstring *>(&v12, v3, v5);
    v7 = v13;
    a3 = a3 / 2 / 2 + a3 / 2;
    if ( (__int64)((v12 - v3) & 0xFFFFFFFFFFFFFFE0uLL) >= (__int64)((v5 - v13) & 0xFFFFFFFFFFFFFFE0uLL) )
    {
      std::_Sort<std::wstring *,__int64>(v13, v5, a3);
      v5 = v12;
    }
    else
    {
      std::_Sort<std::wstring *,__int64>(v3, v12, a3);
      v3 = v7;
    }
    v6 = (v5 - v3) >> 5;
  }
  while ( v6 > 32 );
  v11 = v5;
  if ( v6 <= 32 )
  {
LABEL_14:
    if ( v6 > 1 )
      std::_Insertion_sort1<std::wstring *,std::wstring>(v3, v5);
  }
  else
  {
    v8 = (v5 - v3) >> 5;
    if ( v8 > 1 && v8 / 2 > 0 )
    {
      v9 = v8 / 2;
      v10 = v3 + 32 * (v8 / 2);
      do
      {
        v10 -= 32LL;
        --v9;
        std::wstring::wstring(&v12, v10);
        std::_Adjust_heap<std::wstring *,__int64,std::wstring>(v3, v9, v8, (__int64)&v12);
        std::wstring::~wstring((void **)&v12);
      }
      while ( v9 > 0 );
      v5 = v11;
    }
    std::_Sort_heap<std::wstring *>(v3, v5);
  }
}
