/*
 * XREFs of HIDSM_SettingIoStateToFailAndFlushSentIoOnRemove @ 0x1C001C2B0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSetIoStateToFailAndFlushSentIo @ 0x1C001A124 (HidpFdoSetIoStateToFailAndFlushSentIo.c)
 */

__int64 __fastcall HIDSM_SettingIoStateToFailAndFlushSentIoOnRemove(__int64 a1)
{
  return HidpFdoSetIoStateToFailAndFlushSentIo(*(_QWORD *)(a1 + 960));
}
