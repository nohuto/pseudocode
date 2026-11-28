/*
 * XREFs of ?_Tidy@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180004E90
 * Callers:
 *     ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180003EE0 (--1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180052640 (--1-$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSyntheticEvent@Diag.c)
 *     ?DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ @ 0x180052A78 (-DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ.c)
 *     ??1SyntheticEventStorage@Diagnostics@Microsoft@@QEAA@XZ @ 0x180089354 (--1SyntheticEventStorage@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(__int64 a1)
{
  void (__fastcall ***v1)(_QWORD, _QWORD); // rbx
  void (__fastcall ***v3)(_QWORD, _QWORD); // rsi
  __int64 result; // rax

  v1 = *(void (__fastcall ****)(_QWORD, _QWORD))a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(void (__fastcall ****)(_QWORD, _QWORD))(a1 + 8);
    if ( v1 != v3 )
    {
      do
      {
        (**v1)(v1, 0LL);
        v1 += 105;
      }
      while ( v1 != v3 );
      v1 = *(void (__fastcall ****)(_QWORD, _QWORD))a1;
    }
    result = std::_Deallocate<16,0>(v1, 840 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v1) / 840LL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  return result;
}
