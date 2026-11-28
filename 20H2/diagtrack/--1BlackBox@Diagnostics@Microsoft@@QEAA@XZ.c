/*
 * XREFs of ??1BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801298FC
 * Callers:
 *     ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023F380 (--1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$2 @ 0x1802B9F28 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy@?$vector@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180030720 (-_Tidy@-$vector@ULogEntry@-$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnos.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x180129980 (--1CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::BlackBox::~BlackBox(Microsoft::Diagnostics::BlackBox *this)
{
  Microsoft::Diagnostics::BlackBox::CircularStringLog::~CircularStringLog((Microsoft::Diagnostics::BlackBox *)((char *)this + 208));
  Microsoft::Diagnostics::BlackBox::CircularStringLog::~CircularStringLog((Microsoft::Diagnostics::BlackBox *)((char *)this + 96));
  std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry>>::_Tidy((__int64 *)this + 8);
  std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry>>::_Tidy((__int64 *)this + 4);
  if ( *(_QWORD *)this )
  {
    std::_Deallocate<16,0>(
      *(char **)this,
      (const struct std::nothrow_t *)(48 * ((*((_QWORD *)this + 2) - *(_QWORD *)this) / 48LL)));
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
  }
}
