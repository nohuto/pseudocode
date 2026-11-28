/*
 * XREFs of ??1last_error_context@wil@@QEAA@XZ @ 0x18003AFDC
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800022F0 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800140E0 (--0Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUOneSettingsDownloadSession@@$$A6AJPEAU1@@Z$1?OneSettingsEndDownloadSession@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUOneSettingsDownloadSession@@XZ @ 0x18001603C (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUOneSettingsDownloadSession@@$$A6AJPEA.c)
 *     ?Download@OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAAJPEAUOneSettingsDownloadSession@@PEB_W11@Z @ 0x180020120 (-Download@OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAAJPEAUOneSettingsDownloadSession@@P.c)
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x18002A0B4 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     ?Bind@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEAAJXZ @ 0x18002D410 (-Bind@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z @ 0x18009FFE0 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::last_error_context::~last_error_context(wil::last_error_context *this)
{
  if ( !*(_BYTE *)this )
    SetLastError(*((_DWORD *)this + 1));
}
