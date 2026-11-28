/*
 * XREFs of ?_Construct_n@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX_KPEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800D435C
 * Callers:
 *     ?RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D2ABC (-RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJAEBV-$basic_string@GU-$char_trait.c)
 *     ?RequestUninstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D2F9C (-RequestUninstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJAEBV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     ??$_Uninit_fill_n@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV12@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_KPEBV10@AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800D5BCC (--$_Uninit_fill_n@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_KV12@V-$allo.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18023652C (-_Xbad_alloc@std@@YAXXZ.c)
 */

__int64 __fastcall std::vector<std::wstring>::_Construct_n(__int64 *a1)
{
  char *v2; // rax
  char *v3; // rdi
  __int64 result; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v2 = (char *)operator new(0x20uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  *a1 = (__int64)v2;
  a1[1] = (__int64)v2;
  v3 = v2 + 32;
  a1[2] = (__int64)(v2 + 32);
  try
  {
    result = std::_Uninit_fill_n<std::wstring *,unsigned __int64,std::wstring,std::allocator<std::wstring>,std::wstring>(v2);
    a1[1] = (__int64)v3;
  }
  catch ( ... )
  {
    std::vector<std::wstring>::_Tidy(a1);
    throw;
  }
  return result;
}
