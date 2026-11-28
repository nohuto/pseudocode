/*
 * XREFs of ?key@const_iterator@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800BDFBC
 * Callers:
 *     ?ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@1_NV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800B1BE8 (-ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V-$basic_s.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1800B23C0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800648F0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x18007829C (--0domain_error@std@@QEAA@PEBD@Z.c)
 */

_QWORD *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::key(
        __int64 a1,
        _QWORD *a2)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( **(_BYTE **)a1 != 1 )
  {
    std::domain_error::domain_error((std::domain_error *)pExceptionObject, "cannot use key() for non-object iterators");
    throw (std::domain_error *)pExceptionObject;
  }
  std::string::string(a2, *(_QWORD *)(a1 + 8) + 32LL);
  return a2;
}
