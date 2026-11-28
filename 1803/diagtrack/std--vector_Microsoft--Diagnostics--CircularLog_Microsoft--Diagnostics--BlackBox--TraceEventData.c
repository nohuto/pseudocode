/*
 * XREFs of std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TraceEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TraceEventData_::LogEntry___::_Resize__lambda_80e66c990583127305fcd9cca3ee2952___ @ 0x1800A4118
 * Callers:
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A499C (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_value_construct_n1@PEAULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@_KV?$allocator@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@YAPEAULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x1800A449C (--$_Uninitialized_value_construct_n1@PEAULogEntry@-$CircularLog@UTraceEventData@BlackBox@Diagnos.c)
 *     ?_Change_array@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@2@_K1@Z @ 0x1800A5028 (-_Change_array@-$vector@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocator@U-$.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAU12@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@0@PEAU10@00AEAV?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800E02C0 (--$_Uninitialized_move_al_unchecked@PEAU-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@P.c)
 */

unsigned __int64 __fastcall std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TraceEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TraceEventData_::LogEntry___::_Resize__lambda_80e66c990583127305fcd9cca3ee2952___(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v4; // r9
  unsigned __int64 v5; // rsi
  __int64 v6; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  char *v11; // r15

  v4 = *a1;
  v5 = (a1[1] - *a1) / 40;
  v6 = a1[2] - *a1;
  result = (unsigned __int64)((unsigned __int128)(v6 * (__int128)0x6666666666666667LL) >> 64) >> 63;
  v8 = v6 / 40;
  if ( a2 <= v6 / 40 )
  {
    if ( a2 <= v5 )
    {
      if ( a2 != v5 )
      {
        result = 5 * a2;
        a1[1] = v4 + 40 * a2;
      }
    }
    else
    {
      result = std::_Uninitialized_value_construct_n1<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry *,unsigned __int64,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry>>((void *)a1[1]);
      a1[1] = result;
    }
  }
  else
  {
    if ( a2 > 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v9 = v8 >> 1;
    if ( v8 <= 0x666666666666666LL - (v8 >> 1) )
    {
      v10 = v9 + v8;
      if ( v9 + v8 < a2 )
        v10 = a2;
    }
    else
    {
      v10 = a2;
    }
    v11 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v10, 0x28uLL);
    try
    {
      std::_Uninitialized_value_construct_n1<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry *,unsigned __int64,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry>>(&v11[40 * v5]);
      std::_Uninitialized_move_al_unchecked<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>(
        *a1,
        a1[1],
        v11);
    }
    catch ( ... )
    {
      std::_Deallocate(v11, v10, 0x28uLL);
      throw;
    }
    return std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Change_array(
             a1,
             v11,
             a2,
             v10);
  }
  return result;
}
