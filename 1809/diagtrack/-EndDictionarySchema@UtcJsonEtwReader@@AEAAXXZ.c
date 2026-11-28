/*
 * XREFs of ?EndDictionarySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x1801BC0E4
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BEB50 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall UtcJsonEtwReader::EndDictionarySchema(UtcJsonEtwReader *this)
{
  __int64 v2; // rax
  __int64 v3; // rax

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 84) )
  {
    if ( (*((_QWORD *)this + 47) || *((_QWORD *)this + 48)) && (*((_QWORD *)this + 35))-- == 1LL )
      *((_QWORD *)this + 34) = 0LL;
    v2 = *((_QWORD *)this + 40);
    if ( v2 )
    {
      v3 = v2 - 1;
      *((_QWORD *)this + 40) = v3;
      if ( !v3 )
        *((_QWORD *)this + 39) = 0LL;
    }
  }
}
