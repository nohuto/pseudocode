/*
 * XREFs of ??$?8_WU?$char_traits@_W@utl@@AEAY0BP@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0BP@$$CB_W@Z @ 0x18001DF2C
 * Callers:
 *     ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C79BC (-UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$spa.c)
 * Callees:
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801C1B08 (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 */

__int64 __fastcall utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[31],0>(__int128 *a1)
{
  __int128 v1; // xmm1
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v4; // [rsp+30h] [rbp-18h] BYREF

  v1 = *a1;
  v3[0] = L"ViewingPayloadEncodedFieldName";
  v3[1] = 30LL;
  v4 = v1;
  return utl::operator==<wchar_t,utl::char_traits<wchar_t>>(&v4, v3);
}
