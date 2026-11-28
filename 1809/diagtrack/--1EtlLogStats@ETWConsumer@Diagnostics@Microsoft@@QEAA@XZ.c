/*
 * XREFs of ??1EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A63B4
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$7 @ 0x1801A5B37 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$7.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::EtlLogStats::~EtlLogStats(
        Microsoft::Diagnostics::ETWConsumer::EtlLogStats *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)(20 * ((*((_QWORD *)this + 7) - (_QWORD)v2) / 20LL)));
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
  }
}
