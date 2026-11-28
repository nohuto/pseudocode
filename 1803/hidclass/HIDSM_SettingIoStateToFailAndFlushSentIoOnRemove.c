/*
 * XREFs of HIDSM_SettingIoStateToFailAndFlushSentIoOnRemove @ 0x1C0017CA0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSetIoStateToFailAndFlushSentIo @ 0x1C00137E0 (HidpFdoSetIoStateToFailAndFlushSentIo.c)
 */

__int64 __fastcall HIDSM_SettingIoStateToFailAndFlushSentIoOnRemove(__int64 a1)
{
  return HidpFdoSetIoStateToFailAndFlushSentIo(*(_QWORD *)(a1 + 960));
}
