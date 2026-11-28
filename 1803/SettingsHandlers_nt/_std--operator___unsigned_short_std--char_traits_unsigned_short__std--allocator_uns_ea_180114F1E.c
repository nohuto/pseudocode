/*
 * XREFs of _std::operator___unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____::_1_::catch$1 @ 0x180114F1E
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall std::operator___unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rdx
  int v3; // eax
  int v4; // eax

  v2 = *(_QWORD *)(a2 + 112) + *(int *)(**(_QWORD **)(a2 + 112) + 4LL);
  v3 = *(_DWORD *)(v2 + 16) | 4;
  if ( !*(_QWORD *)(v2 + 72) )
    LOBYTE(v3) = *(_BYTE *)(v2 + 16) | 4;
  v4 = v3 & 0x17;
  *(_DWORD *)(v2 + 16) = v4;
  if ( (v4 & *(_DWORD *)(v2 + 20)) != 0 )
    throw;
  return &loc_180114EBE;
}
