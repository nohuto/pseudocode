/*
 * XREFs of _std::basic_ostream_unsigned_short_std::char_traits_unsigned_short___::operator___::_1_::catch$2 @ 0x1800242F6
 * Callers:
 *     <none>
 * Callees:
 *     ?setstate@?$basic_ios@GU?$char_traits@G@std@@@std@@QEAAXH_N@Z @ 0x1800B7030 (-setstate@-$basic_ios@GU-$char_traits@G@std@@@std@@QEAAXH_N@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall std::basic_ostream_unsigned_short_std::char_traits_unsigned_short___::operator___::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  LOBYTE(a3) = 1;
  std::basic_ios<unsigned short>::setstate(*(_QWORD *)(a2 + 144) + *(int *)(**(_QWORD **)(a2 + 144) + 4LL), 4LL, a3);
  return &loc_18002429C;
}
