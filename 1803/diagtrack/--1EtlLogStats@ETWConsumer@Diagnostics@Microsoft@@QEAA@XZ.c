/*
 * XREFs of ??1EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015480C
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$9 @ 0x180153FD7 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$9.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::EtlLogStats::~EtlLogStats(
        Microsoft::Diagnostics::ETWConsumer::EtlLogStats *this)
{
  char *v2; // rcx

  v2 = (char *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    std::_Deallocate(v2, (*((_QWORD *)this + 7) - (_QWORD)v2) / 20LL, 0x14uLL);
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
  }
}
