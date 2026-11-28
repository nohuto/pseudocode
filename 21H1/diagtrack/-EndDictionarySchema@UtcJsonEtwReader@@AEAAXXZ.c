/*
 * XREFs of ?EndDictionarySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x1800711E4
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180071BB0 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall UtcJsonEtwReader::EndDictionarySchema(UtcJsonEtwReader *this)
{
  __int64 v1; // rax
  __int64 v2; // rax

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 74) )
  {
    v1 = *((_QWORD *)this + 35);
    if ( v1 )
    {
      v2 = v1 - 1;
      *((_QWORD *)this + 35) = v2;
      if ( !v2 )
        *((_QWORD *)this + 34) = 0LL;
    }
  }
}
