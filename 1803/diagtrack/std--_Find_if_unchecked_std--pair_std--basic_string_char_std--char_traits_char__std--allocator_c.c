/*
 * XREFs of std::_Find_if_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_f3375b5538577267164d4b237163fc5d___ @ 0x18019E9BC
 * Callers:
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801A4478 (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 * Callees:
 *     memcmp_0 @ 0x18001D9C7 (memcmp_0.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800514F8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall std::_Find_if_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_f3375b5538577267164d4b237163fc5d___(
        __int64 a1,
        __int64 a2,
        const void **a3)
{
  __int64 i; // rdi
  bool v6; // cf
  const void *v7; // rdx
  int v8; // esi
  void **v9; // rcx
  bool v10; // si
  void *Buf1[2]; // [rsp+20h] [rbp-38h] BYREF
  size_t Size; // [rsp+30h] [rbp-28h]
  unsigned __int64 v14; // [rsp+38h] [rbp-20h]
  int v15; // [rsp+40h] [rbp-18h]

  for ( i = a1; i != a2; i += 40LL )
  {
    std::string::string(Buf1, i);
    v6 = (unsigned __int64)a3[3] < 0x10;
    v7 = a3;
    v8 = *(_DWORD *)(i + 32);
    v15 = v8;
    if ( !v6 )
      v7 = *a3;
    v9 = Buf1;
    if ( v14 >= 0x10 )
      v9 = (void **)Buf1[0];
    v10 = (const void *)Size == a3[2] && !memcmp_0(v9, v7, Size) && v8;
    std::string::_Tidy_deallocate((__int64)Buf1);
    if ( v10 )
      break;
  }
  return i;
}
