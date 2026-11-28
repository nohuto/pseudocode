/*
 * XREFs of ??1?$vector@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180223FC4
 * Callers:
 *     _Microsoft::Diagnostics::EventMonitorManager::LogMonitors_::_1_::dtor$0 @ 0x180224D83 (_Microsoft--Diagnostics--EventMonitorManager--LogMonitors_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??R?$default_delete@VIEventStore@Diagnostics@Microsoft@@@std@@QEBAXPEAVIEventStore@Diagnostics@Microsoft@@@Z @ 0x18004A288 (--R-$default_delete@VIEventStore@Diagnostics@Microsoft@@@std@@QEBAXPEAVIEventStore@Diagnostics@M.c)
 */

void __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>::~vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        _QWORD *a1)
{
  void (__fastcall ****v1)(_QWORD, __int64); // rbx
  void (__fastcall ****v3)(_QWORD, __int64); // rsi

  v1 = (void (__fastcall ****)(_QWORD, __int64))*a1;
  if ( *a1 )
  {
    v3 = (void (__fastcall ****)(_QWORD, __int64))a1[1];
    if ( v1 != v3 )
    {
      do
      {
        if ( *v1 )
          std::default_delete<Microsoft::Diagnostics::IEventStore>::operator()((__int64)a1, *v1);
        ++v1;
      }
      while ( v1 != v3 );
      v1 = (void (__fastcall ****)(_QWORD, __int64))*a1;
    }
    std::_Deallocate<16,0>(v1, (a1[2] - (_QWORD)v1) & 0xFFFFFFFFFFFFFFF8uLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
