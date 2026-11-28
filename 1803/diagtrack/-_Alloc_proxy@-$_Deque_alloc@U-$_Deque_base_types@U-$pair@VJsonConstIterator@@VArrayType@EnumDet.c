/*
 * XREFs of ?_Alloc_proxy@?$_Deque_alloc@U?$_Deque_base_types@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAXXZ @ 0x18007AAEC
 * Callers:
 *     ??0UtcJsonEtwReader@@QEAA@XZ @ 0x1800713EC (--0UtcJsonEtwReader@@QEAA@XZ.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1I@Z @ 0x180169B90 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 */

_QWORD *__fastcall std::_Deque_alloc<std::_Deque_base_types<std::pair<JsonConstIterator,Microsoft::Diagnostics::EnumDetails::ArrayType>>>::_Alloc_proxy(
        _QWORD *a1)
{
  _OWORD *v2; // rax
  _QWORD *result; // rax

  v2 = std::_Allocate<std::_Default_allocate_traits<1>>(1uLL, 0x10uLL);
  *a1 = v2;
  *v2 = 0LL;
  result = (_QWORD *)*a1;
  *(_QWORD *)*a1 = a1;
  return result;
}
