/*
 * XREFs of HIDSM_SettingIoStateToQueueAndFlushSentIoOnStop @ 0x1C000B6A0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSetIoStateToQueueAndFlushSentIo @ 0x1C000B6BC (HidpFdoSetIoStateToQueueAndFlushSentIo.c)
 */

__int64 __fastcall HIDSM_SettingIoStateToQueueAndFlushSentIoOnStop(__int64 a1)
{
  return HidpFdoSetIoStateToQueueAndFlushSentIo(*(_QWORD *)(a1 + 960));
}
