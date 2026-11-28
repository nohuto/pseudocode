/*
 * XREFs of ?GetStringFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x1801691D0
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18016A700 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x1800625AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ?MultiByteStringViewToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@K@Z @ 0x180169A48 (-MultiByteStringViewToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$cha.c)
 */

__int64 __fastcall UtcJsonEtwReader::GetStringFieldValue(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        const void *a5)
{
  __int16 v6; // ax
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a1 + 36) )
    goto LABEL_8;
  v6 = *(_WORD *)(a3 + 44);
  if ( v6 == 300 || v6 == 1 )
  {
    std::wstring::wstring(a2, a5, (unsigned __int64)a4 >> 1);
    return a2;
  }
  if ( v6 != 2 && v6 != 301 )
  {
LABEL_8:
    std::wstring::wstring(a2, (__int64)qword_1802D6110);
    return a2;
  }
  v8[0] = a5;
  v8[1] = a4;
  Microsoft::Diagnostics::Utils::String::MultiByteStringViewToWideString(a2, v8);
  return a2;
}
