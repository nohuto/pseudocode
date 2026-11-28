/*
 * XREFs of ?_Tidy@?$deque@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x180094620
 * Callers:
 *     ??1?$stack@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@V?$deque@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@@2@@2@@std@@QEAA@XZ @ 0x180088990 (--1-$stack@U-$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@V-$de.c)
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x1800898B8 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x1801BD390 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::deque<std::pair<JsonConstIterator,Microsoft::Diagnostics::EnumDetails::ArrayType>>::_Tidy(
        _QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rdi
  void *v5; // rcx
  void *v6; // rcx

  while ( 1 )
  {
    v2 = a1[4];
    if ( !v2 )
      break;
    v3 = v2 - 1;
    a1[4] = v3;
    if ( !v3 )
      a1[3] = 0LL;
  }
  v4 = a1[2];
  while ( v4 )
  {
    --v4;
    v5 = *(void **)(a1[1] + 8 * v4);
    if ( v5 )
      std::_Deallocate<16,0>(v5, (const struct std::nothrow_t *)0x18);
  }
  v6 = (void *)a1[1];
  if ( v6 )
    std::_Deallocate<16,0>(v6, (const struct std::nothrow_t *)(8LL * a1[2]));
  a1[2] = 0LL;
  a1[1] = 0LL;
}
