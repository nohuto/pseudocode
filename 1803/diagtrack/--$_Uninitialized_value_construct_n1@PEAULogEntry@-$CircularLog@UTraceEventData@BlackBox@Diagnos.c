/*
 * XREFs of ??$_Uninitialized_value_construct_n1@PEAULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@_KV?$allocator@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@YAPEAULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x1800A449C
 * Callers:
 *     std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TraceEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TraceEventData_::LogEntry___::_Resize__lambda_80e66c990583127305fcd9cca3ee2952___ @ 0x1800A4118 (std--vector_Microsoft--Diagnostics--CircularLog_Microsoft--Diagnostics--BlackBox--TraceEventData.c)
 * Callees:
 *     memset_0 @ 0x18000C15C (memset_0.c)
 */

char *__fastcall std::_Uninitialized_value_construct_n1<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry *,unsigned __int64,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry>>(
        char *a1,
        __int64 a2)
{
  __int64 v2; // rdi

  v2 = a2;
  try
  {
    if ( a2 )
    {
      do
      {
        memset_0(a1, 0, 0x28uLL);
        a1[16] = 0;
        *((_WORD *)a1 + 9) = 0;
        a1 += 40;
        --v2;
      }
      while ( v2 );
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a1;
}
