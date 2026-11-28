/*
 * XREFs of ?PayloadTypeFromName@@YA?AW4PayloadType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18012E31C
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x18012D020 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180019D3C (_CxxThrowException_0.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x1800CF9D4 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ??0invalid_argument@std@@QEAA@PEBD@Z @ 0x1800E192C (--0invalid_argument@std@@QEAA@PEBD@Z.c)
 */

__int64 __fastcall PayloadTypeFromName(__int64 a1)
{
  wchar_t **v2; // rbx
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  v2 = &off_180253180;
  do
  {
    if ( !(unsigned int)std::wstring::compare(a1, *v2) )
      break;
    v2 += 2;
  }
  while ( v2 != &off_180253200 );
  if ( v2 == &off_180253200 )
  {
    std::invalid_argument::invalid_argument(
      (std::invalid_argument *)pExceptionObject,
      "Invalid linguistic payload name - field 'LinguisticPayloadType' in feature manifest is invalid");
    throw (std::invalid_argument *)pExceptionObject;
  }
  return *((unsigned int *)v2 + 2);
}
