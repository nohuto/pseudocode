/*
 * XREFs of ?EndDictionarySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x180168944
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016B330 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall UtcJsonEtwReader::EndDictionarySchema(UtcJsonEtwReader *this)
{
  bool v1; // zf

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 80) )
  {
    if ( *((_QWORD *)this + 45) || *((_QWORD *)this + 46) )
    {
      v1 = (*((_QWORD *)this + 33))-- == 1LL;
      if ( v1 )
        *((_QWORD *)this + 32) = 0LL;
    }
    if ( *((_QWORD *)this + 38) )
    {
      v1 = (*((_QWORD *)this + 38))-- == 1LL;
      if ( v1 )
        *((_QWORD *)this + 37) = 0LL;
    }
  }
}
