/*
 * XREFs of ?ComputeHash@UtcJsonEtwReader@@AEAA_KIPEBX_N@Z @ 0x1801686A8
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18016A700 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x18016D114 (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x18016D168 (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall UtcJsonEtwReader::ComputeHash(
        UtcJsonEtwReader *this,
        unsigned int a2,
        const void *a3,
        char a4)
{
  unsigned __int64 v4; // rax

  LODWORD(v4) = *((_DWORD *)this + 81);
  if ( !(_DWORD)v4 )
  {
    v4 = *((_QWORD *)this + 6) / (600000000 * (unsigned __int64)*(unsigned int *)(*(&xmmword_1802D6828 + 1) + 8));
    *((_DWORD *)this + 81) = v4;
  }
  if ( a4 )
    LODWORD(v4) = 312689530;
  return PiiHash(v4, a3, a2);
}
