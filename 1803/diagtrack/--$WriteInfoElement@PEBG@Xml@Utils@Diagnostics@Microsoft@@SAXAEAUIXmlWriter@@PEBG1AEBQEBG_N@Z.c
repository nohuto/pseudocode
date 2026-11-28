/*
 * XREFs of ??$WriteInfoElement@PEBG@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBQEBG_N@Z @ 0x1801D1D20
 * Callers:
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@PEAU_SYSTEM_PROCESS_INFORMATION@@K@Z @ 0x1801D2B6C (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@PEAU_SYSTEM_.c)
 *     ?WriteTdhBufferToXML@Xml@Utils@Diagnostics@Microsoft@@SAJAEAUIXmlWriter@@W4_TDH_IN_TYPE@@_KPEAEK@Z @ 0x1801D6948 (-WriteTdhBufferToXML@Xml@Utils@Diagnostics@Microsoft@@SAJAEAUIXmlWriter@@W4_TDH_IN_TYPE@@_KPEAEK.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??$WriteInfoElement@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800AA8C4 (--$WriteInfoElement@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Xml@Utils@Dia.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short const *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _WORD **a4)
{
  unsigned __int16 v7[16]; // [rsp+38h] [rbp-30h] BYREF

  std::wstring::wstring((char *)v7, *a4);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<std::wstring>(a1, (__int64)L"info", a3, v7);
  return std::wstring::_Tidy_deallocate((__int64)v7);
}
