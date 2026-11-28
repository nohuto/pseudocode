/*
 * XREFs of ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D5A90
 * Callers:
 *     ??_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800D5C6C (--_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJVOneSettingsVersion@23@AEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@33AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAVHttpSessionManager@23@Vcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@AEA_KAEA_J@Z @ 0x1800EE398 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJVOneSettingsVersion@23@AEBVSetting.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::PerformDownload_::_1_::dtor$4 @ 0x1800EEDD0 (_Microsoft--Diagnostics--SettingsDownloader--PerformDownload_--_1_--dtor$4.c)
 *     ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x180148F38 (-SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::SendEscalationDataToHost_::_1_::dtor$4 @ 0x180149494 (_Microsoft--Diagnostics--EscalationWorkItem--SendEscalationDataToHost_--_1_--dtor$4.c)
 * Callees:
 *     ??_GInflateStream@@QEAAPEAXI@Z @ 0x1800D5C98 (--_GInflateStream@@QEAAPEAXI@Z.c)
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x1800D9E70 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::FileWrapStream::~FileWrapStream(InflateStream **this, unsigned int a2)
{
  InflateStream *v3; // rcx

  *this = (InflateStream *)&Microsoft::Diagnostics::FileWrapStream::`vftable';
  if ( *((_WORD *)this + 12) == 2 )
    Microsoft::Diagnostics::FileWrapStream::Write((Microsoft::Diagnostics::FileWrapStream *)this, 0LL, 0, 0LL);
  v3 = this[4];
  if ( v3 )
    InflateStream::`scalar deleting destructor'(v3, a2);
}
