/*
 * XREFs of RefDriverExt @ 0x1C0030480
 * Callers:
 *     HidpCreateClientPDOs @ 0x1C002FF30 (HidpCreateClientPDOs.c)
 *     HidpAddDevice @ 0x1C0030510 (HidpAddDevice.c)
 *     HidpQueryWmiRegInfo @ 0x1C0034130 (HidpQueryWmiRegInfo.c)
 * Callees:
 *     TraceLoggingRefDriverExtFailed @ 0x1C0014AC0 (TraceLoggingRefDriverExtFailed.c)
 */

_VPB **__fastcall RefDriverExt(_VPB *a1)
{
  _VPB **p_Vpb; // rbx
  _DEVICE_OBJECT *i; // rdx

  p_Vpb = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  for ( i = (_DEVICE_OBJECT *)WPP_MAIN_CB.Queue.ListEntry.Flink;
        i != (_DEVICE_OBJECT *)&WPP_MAIN_CB.Queue;
        i = *(_DEVICE_OBJECT **)&i->Type )
  {
    if ( i[-1].Vpb == a1 )
    {
      ++*((_DWORD *)&i[-1].Reserved + 2);
      p_Vpb = &i[-1].Vpb;
      break;
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  if ( !p_Vpb )
    TraceLoggingRefDriverExtFailed();
  return p_Vpb;
}
