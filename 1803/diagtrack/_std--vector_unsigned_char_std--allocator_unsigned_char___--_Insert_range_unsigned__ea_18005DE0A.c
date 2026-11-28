/*
 * XREFs of _std::vector_unsigned_char_std::allocator_unsigned_char___::_Insert_range_unsigned_char_const_____ptr64__::_1_::catch$115 @ 0x18005DE0A
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ?_Umove@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@PEAU3@00@Z @ 0x18015C8F0 (-_Umove@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@PEAU3@00@Z.c)
 */

void __fastcall __noreturn std::vector_unsigned_char_std::allocator_unsigned_char___::_Insert_range_unsigned_char_const_____ptr64__::_1_::catch_115(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rbx

  v3 = a2[14];
  std::vector<_GUID>::_Umove(a1, a2[17], *(_QWORD *)(v3 + 8), a2[15]);
  *(_QWORD *)(v3 + 8) = a2[16];
  throw;
}
