/*
 * XREFs of ??1?$unique_ptr@UAbnormalShutdownData@@U?$default_delete@UAbnormalShutdownData@@@std@@@std@@QEAA@XZ @ 0x18015A854
 * Callers:
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18008E854 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     _Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck_::_1_::dtor$0 @ 0x1802AEDDC (_Microsoft--Diagnostics--OsEvents--PerformAbnormalShutdownCheck_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>(void **a1)
{
  void *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    std::wstring::_Tidy_deallocate((__int64)v1 + 264);
    operator delete(v1, (const struct std::nothrow_t *)0x130);
  }
}
