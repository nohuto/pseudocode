/*
 * XREFs of ?put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@QEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GJ@Z @ 0x1800CF6B4
 * Callers:
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@J@Z @ 0x1800254E4 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::put(
        __int64 a1,
        __int64 a2,
        __int128 *a3)
{
  void (__fastcall *v4)(__int64, __int64, __int128 *); // rax
  __int128 v6; // [rsp+40h] [rbp-18h] BYREF

  v4 = *(void (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)a1 + 72LL);
  v6 = *a3;
  v4(a1, a2, &v6);
  return a2;
}
