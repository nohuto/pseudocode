/*
 * XREFs of ??0?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180059320
 * Callers:
 *     ?RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18005A59C (-RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJAEBV-$basic_string@GU-$char_trait.c)
 *     ?RequestUninstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18005A9B0 (-RequestUninstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJAEBV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     ?_Construct_n@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX_KPEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18005AD9C (-_Construct_n@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocato.c)
 */

_QWORD *__fastcall std::vector<std::wstring>::vector<std::wstring>(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::vector<std::wstring>::_Construct_n();
  return a1;
}
