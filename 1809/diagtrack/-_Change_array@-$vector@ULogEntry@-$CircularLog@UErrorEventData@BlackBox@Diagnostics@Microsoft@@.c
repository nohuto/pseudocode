/*
 * XREFs of ?_Change_array@?$vector@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@_K1@Z @ 0x1800C2E30
 * Callers:
 *     std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry___::_Resize__lambda_ecee68952f90a9801519cfd28f88cd99___ @ 0x1800C2418 (std--vector_Microsoft--Diagnostics--CircularLog_Microsoft--Diagnostics--BlackBox--ErrorEventData.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry>>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v6; // rcx
  __int64 result; // rax

  v6 = *(void **)a1;
  if ( v6 )
    std::_Deallocate<16,0>(v6, (const struct std::nothrow_t *)(40 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v6) / 40LL)));
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 320;
  result = 5 * a4;
  *(_QWORD *)(a1 + 16) = a2 + 40 * a4;
  return result;
}
