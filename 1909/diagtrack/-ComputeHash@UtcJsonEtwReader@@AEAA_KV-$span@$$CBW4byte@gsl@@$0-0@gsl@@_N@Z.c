/*
 * XREFs of ?ComputeHash@UtcJsonEtwReader@@AEAA_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x1801C3030
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x1801C4BD0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C7694 (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C76F4 (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800786D0 (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 */

unsigned __int64 __fastcall UtcJsonEtwReader::ComputeHash(__int64 a1, __int128 *a2, char a3)
{
  unsigned __int64 v3; // rax
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  LODWORD(v3) = *(_DWORD *)(a1 + 300);
  if ( !(_DWORD)v3 )
  {
    v3 = *(_QWORD *)(a1 + 48) / (600000000 * (unsigned __int64)*(unsigned int *)(xmmword_180386390 + 8));
    *(_DWORD *)(a1 + 300) = v3;
  }
  v5 = *a2;
  if ( a3 )
    LODWORD(v3) = 312689530;
  return PiiHash((unsigned int)v3, (__int64)&v5);
}
