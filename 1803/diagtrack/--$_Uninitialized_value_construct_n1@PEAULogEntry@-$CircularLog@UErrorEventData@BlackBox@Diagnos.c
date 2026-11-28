/*
 * XREFs of ??$_Uninitialized_value_construct_n1@PEAULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@_KV?$allocator@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@YAPEAULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x1800A4440
 * Callers:
 *     std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry___::_Resize__lambda_ecee68952f90a9801519cfd28f88cd99___ @ 0x1800A4280 (std--vector_Microsoft--Diagnostics--CircularLog_Microsoft--Diagnostics--BlackBox--ErrorEventData.c)
 * Callees:
 *     memset_0 @ 0x18000C15C (memset_0.c)
 */

char *__fastcall std::_Uninitialized_value_construct_n1<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry *,unsigned __int64,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry>>(
        char *a1,
        __int64 a2)
{
  char *v3; // rdi

  v3 = a1;
  try
  {
    if ( a2 )
    {
      memset_0(a1, 0, 40 * a2);
      v3 += 40 * a2;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return v3;
}
