/*
 * XREFs of ??0ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B76DC
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800B6FD4 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x1800E8690 (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 * Callees:
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x1800B7750 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@KU-$less@V-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::ReadResult *__fastcall Microsoft::Diagnostics::ReadResult::ReadResult(
        Microsoft::Diagnostics::ReadResult *this)
{
  *(_BYTE *)this = 0;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 15LL;
  *((_BYTE *)this + 8) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 15LL;
  *((_BYTE *)this + 40) = 0;
  std::map<std::wstring,unsigned long>::map<std::wstring,unsigned long>((char *)this + 72);
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_WORD *)this + 64) = 0;
  *((_DWORD *)this + 33) = 0;
  return this;
}
