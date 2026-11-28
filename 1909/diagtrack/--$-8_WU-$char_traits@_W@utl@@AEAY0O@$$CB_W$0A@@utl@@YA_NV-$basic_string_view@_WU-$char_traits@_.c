/*
 * XREFs of ??$?8_WU?$char_traits@_W@utl@@AEAY0O@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0O@$$CB_W@Z @ 0x1801C198C
 * Callers:
 *     ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C780C (-UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$spa.c)
 * Callees:
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801C1958 (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 */

bool __fastcall utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[14],0>(__int128 *a1, __int64 a2)
{
  __int64 v2; // rax
  __int128 v3; // xmm1
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF

  v5[0] = a2;
  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)(a2 + 2 * v2) );
  v3 = *a1;
  v5[1] = v2;
  v6 = v3;
  return utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v6, (__int64)v5);
}
