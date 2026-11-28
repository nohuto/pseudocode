/*
 * XREFs of ??$_Resize@U_Value_init_tag@std@@@?$vector@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801B4E70
 * Callers:
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B556C (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801B5064 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@ULogEntry@-$CircularLog@UTraceEventData@Bl.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry>>::_Resize<std::_Value_init_tag>(
        __int64 *a1)
{
  __int64 v1; // r8
  __int64 v2; // rbx
  unsigned __int64 result; // rax
  unsigned __int64 v5; // r11
  __int64 v6; // rcx
  unsigned __int64 v7; // r9

  v1 = a1[1];
  v2 = *a1;
  result = (unsigned __int64)((unsigned __int128)((v1 - *a1) * (__int128)0x6666666666666667LL) >> 64) >> 63;
  v5 = (v1 - *a1) / 40;
  if ( v5 <= 6 )
  {
    if ( v5 < 6 )
    {
      v6 = a1[2] - v2;
      result = (unsigned __int64)((unsigned __int128)(v6 * (__int128)0x6666666666666667LL) >> 64) >> 63;
      if ( (unsigned __int64)(v6 / 40) >= 6 )
      {
        v7 = 6 - v5;
        if ( 6 != v5 )
        {
          do
          {
            result = 0LL;
            *(_OWORD *)v1 = 0LL;
            *(_OWORD *)(v1 + 16) = 0LL;
            *(_QWORD *)(v1 + 32) = 0LL;
            v1 += 40LL;
            --v7;
          }
          while ( v7 );
        }
        a1[1] = v1;
      }
      else
      {
        return std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry>>::_Resize_reallocate<std::_Value_init_tag>(a1);
      }
    }
  }
  else
  {
    result = v2 + 240;
    a1[1] = v2 + 240;
  }
  return result;
}
