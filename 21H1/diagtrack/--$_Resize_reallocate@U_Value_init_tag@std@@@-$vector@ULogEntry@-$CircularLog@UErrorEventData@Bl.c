/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801B6898
 * Callers:
 *     ?resize@?$vector@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x1801B70FC (-resize@-$vector@ULogEntry@-$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagno.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Ufill@?$vector@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@PEAU3456@_KU_Value_init_tag@2@@Z @ 0x1801B7084 (-_Ufill@-$vector@ULogEntry@-$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagno.c)
 *     memmove_0 @ 0x1802A6123 (memmove_0.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry>>::_Resize_reallocate<std::_Value_init_tag>(
        __int64 a1)
{
  __int64 v2; // r14
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  __int64 v5; // r15
  size_t v6; // rcx
  _QWORD *v7; // rsi
  __int64 v8; // rcx
  _QWORD *result; // rax

  v2 = (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 40LL;
  v3 = (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 40LL;
  if ( v3 <= 0x666666666666666LL - (v3 >> 1) )
  {
    v4 = (v3 >> 1) + v3;
    if ( v4 < 8 )
      v4 = 8LL;
  }
  else
  {
    v4 = 8LL;
  }
  v5 = 5 * v4;
  v6 = 40 * v4;
  if ( v4 > 0x666666666666666LL )
    v6 = -1LL;
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(v6);
  std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry>>::_Ufill(
    v8,
    &v7[5 * v2],
    8 - v2);
  memmove_0(v7, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  if ( *(_QWORD *)a1 )
    std::_Deallocate<16,0>(
      *(char **)a1,
      (const struct std::nothrow_t *)(40 * ((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 40LL)));
  *(_QWORD *)a1 = v7;
  *(_QWORD *)(a1 + 8) = v7 + 40;
  result = &v7[v5];
  *(_QWORD *)(a1 + 16) = &v7[v5];
  return result;
}
