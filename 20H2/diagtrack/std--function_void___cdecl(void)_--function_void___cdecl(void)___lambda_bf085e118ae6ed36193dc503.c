/*
 * XREFs of std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_bf085e118ae6ed36193dc503a8e51d31__void_ @ 0x180184064
 * Callers:
 *     _lambda_e8362dae4575a8eb6b368273b5c13ce1_::operator() @ 0x180186098 (_lambda_e8362dae4575a8eb6b368273b5c13ce1_--operator().c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::function_void___cdecl_void__::function_void___cdecl_void____lambda_bf085e118ae6ed36193dc503a8e51d31__void_(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = off_1802D4658;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 7LL;
  *(_WORD *)(a2 + 8) = 0;
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 56) = a1;
  std::wstring::_Tidy_deallocate((char **)(a2 + 8));
  return a1;
}
