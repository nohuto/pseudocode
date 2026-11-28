/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801B6B4C
 * Callers:
 *     ?resize@?$vector@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x1801B7194 (-resize@-$vector@ULogEntry@-$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diag.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Ufill@?$vector@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@PEAU3456@_KU_Value_init_tag@2@@Z @ 0x1801B70C4 (-_Ufill@-$vector@ULogEntry@-$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diag.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry>>::_Resize_reallocate<std::_Value_init_tag>(
        __int64 a1)
{
  __int64 v2; // r14
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  __int64 v6; // r15
  size_t v7; // rcx
  _QWORD *v8; // rsi
  __int64 v9; // rcx
  _OWORD *v10; // r9
  _OWORD *v11; // rax
  _OWORD *v12; // rcx
  _QWORD *result; // rax

  v2 = (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 48LL;
  v3 = (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 48LL;
  v4 = v3 >> 1;
  if ( v3 <= 0x555555555555555LL - (v3 >> 1) )
  {
    v5 = v4 + v3;
    if ( v4 + v3 < 4 )
      v5 = 4LL;
  }
  else
  {
    v5 = 4LL;
  }
  v6 = 6 * v5;
  v7 = 48 * v5;
  if ( v5 > 0x555555555555555LL )
    v7 = -1LL;
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(v7);
  std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry>>::_Ufill(
    v9,
    &v8[6 * v2],
    4 - v2);
  v10 = *(_OWORD **)(a1 + 8);
  v11 = *(_OWORD **)a1;
  v12 = v8;
  while ( v11 != v10 )
  {
    *v12 = *v11;
    v12[1] = v11[1];
    v12[2] = v11[2];
    v12 += 3;
    v11 += 3;
  }
  if ( *(_QWORD *)a1 )
    std::_Deallocate<16,0>(
      *(char **)a1,
      (const struct std::nothrow_t *)(48 * ((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 48LL)));
  *(_QWORD *)a1 = v8;
  *(_QWORD *)(a1 + 8) = v8 + 24;
  result = &v8[v6];
  *(_QWORD *)(a1 + 16) = &v8[v6];
  return result;
}
