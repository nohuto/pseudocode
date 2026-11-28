/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801B5064
 * Callers:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801B4E70 (--$_Resize@U_Value_init_tag@std@@@-$vector@ULogEntry@-$CircularLog@UTraceEventData@BlackBox@Diag.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry>>::_Resize_reallocate<std::_Value_init_tag>(
        char **a1)
{
  __int64 v2; // r14
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  __int64 v5; // r15
  size_t v6; // rcx
  _QWORD *v7; // rsi
  __int64 v8; // rbx
  _QWORD *v9; // rax
  char *v10; // rdx
  char *v11; // rax
  _QWORD *v12; // rcx
  _QWORD *result; // rax

  v2 = (a1[1] - *a1) / 40;
  v3 = (a1[2] - *a1) / 40;
  if ( v3 <= 0x666666666666666LL - (v3 >> 1) )
  {
    v4 = (v3 >> 1) + v3;
    if ( v4 < 6 )
      v4 = 6LL;
  }
  else
  {
    v4 = 6LL;
  }
  v5 = 5 * v4;
  v6 = 40 * v4;
  if ( v4 > 0x666666666666666LL )
    v6 = -1LL;
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(v6);
  v8 = 6 - v2;
  if ( 6 != v2 )
  {
    v9 = &v7[4 * v2 + 2 + v2];
    do
    {
      *((_OWORD *)v9 - 1) = 0LL;
      *(_OWORD *)v9 = 0LL;
      v9[2] = 0LL;
      v9 += 5;
      --v8;
    }
    while ( v8 );
  }
  v10 = a1[1];
  v11 = *a1;
  v12 = v7;
  while ( v11 != v10 )
  {
    *(_OWORD *)v12 = *(_OWORD *)v11;
    *((_OWORD *)v12 + 1) = *((_OWORD *)v11 + 1);
    v12[4] = *((_QWORD *)v11 + 4);
    v12 += 5;
    v11 += 40;
  }
  if ( *a1 )
    std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)(40 * ((a1[2] - *a1) / 40)));
  *a1 = (char *)v7;
  a1[1] = (char *)(v7 + 30);
  result = &v7[v5];
  a1[2] = (char *)&v7[v5];
  return result;
}
