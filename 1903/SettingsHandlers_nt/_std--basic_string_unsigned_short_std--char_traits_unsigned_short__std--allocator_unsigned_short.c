/*
 * XREFs of _std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Copy_::_1_::catch$1 @ 0x1800A6350
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@G@std@@YAPEAG_KPEAG@Z @ 0x1800AEC88 (--$_Allocate@G@std@@YAPEAG_KPEAG@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Copy_::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a2 + 104);
  *(_QWORD *)(a2 + 104) = v2;
  *(_QWORD *)(a2 + 120) = ((__int64 (__fastcall *)(__int64, _QWORD))std::_Allocate<unsigned short>)(v2 + 1, 0LL);
  return &loc_18000E8C9;
}
