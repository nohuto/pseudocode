/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long_________lambda_f3375b5538577267164d4b237163fc5d___ @ 0x18020C19C
 * Callers:
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18020E5CC (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 * Callees:
 *     memcmp_0 @ 0x18002E16F (memcmp_0.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005280C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 *__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long_________lambda_f3375b5538577267164d4b237163fc5d___(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        const void **a4)
{
  __int64 i; // rsi
  bool v8; // cf
  const void *v9; // rdx
  int v10; // ebp
  void **v11; // rcx
  bool v12; // bp
  void *Buf1[2]; // [rsp+20h] [rbp-48h] BYREF
  size_t Size; // [rsp+30h] [rbp-38h]
  unsigned __int64 v16; // [rsp+38h] [rbp-30h]
  int v17; // [rsp+40h] [rbp-28h]

  for ( i = a2; i != a3; i += 40LL )
  {
    std::string::string(Buf1, i);
    v8 = (unsigned __int64)a4[3] < 0x10;
    v9 = a4;
    v10 = *(_DWORD *)(i + 32);
    v17 = v10;
    if ( !v8 )
      v9 = *a4;
    v11 = Buf1;
    if ( v16 >= 0x10 )
      v11 = (void **)Buf1[0];
    v12 = (const void *)Size == a4[2] && !memcmp_0(v11, v9, Size) && v10;
    std::string::_Tidy_deallocate((__int64)Buf1);
    if ( v12 )
      break;
  }
  *a1 = i;
  return a1;
}
