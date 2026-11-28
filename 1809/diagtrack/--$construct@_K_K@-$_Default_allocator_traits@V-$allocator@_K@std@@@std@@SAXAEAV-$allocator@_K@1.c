/*
 * XREFs of ??$construct@_K_K@?$_Default_allocator_traits@V?$allocator@_K@std@@@std@@SAXAEAV?$allocator@_K@1@QEA_K$$QEA_K@Z @ 0x180031D30
 * Callers:
 *     ??$_Emplace_back_with_unused_capacity@_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAAEA_K$$QEA_K@Z @ 0x18019BE34 (--$_Emplace_back_with_unused_capacity@_K@-$vector@_KV-$allocator@_K@std@@@std@@AEAAAEA_K$$QEA_K@.c)
 *     ??$_Emplace_reallocate@_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAPEA_KQEA_K$$QEA_K@Z @ 0x18019BE64 (--$_Emplace_reallocate@_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAPEA_KQEA_K$$QEA_K@Z.c)
 * Callees:
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x18003933C (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 *     ??2@YAPEAX_KPEAX@Z @ 0x180039CAC (--2@YAPEAX_KPEAX@Z.c)
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<unsigned __int64>>::construct<unsigned __int64,unsigned __int64>(
        __int64 a1,
        void *a2,
        __int64 a3)
{
  __int64 result; // rax
  _QWORD *v4; // [rsp+20h] [rbp-18h]

  v4 = operator new(8uLL, a2);
  result = *(_QWORD *)std::forward<unsigned long const &>(a3);
  *v4 = result;
  return result;
}
