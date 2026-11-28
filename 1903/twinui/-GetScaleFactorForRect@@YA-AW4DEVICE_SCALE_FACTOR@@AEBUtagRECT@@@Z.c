/*
 * XREFs of ?GetScaleFactorForRect@@YA?AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z @ 0x1802E1144
 * Callers:
 *     ?GatherData@MinNoteHeightHack@NotesManager@@AEAAJAEBUtagRECT@@H@Z @ 0x1802DFB2C (-GatherData@MinNoteHeightHack@NotesManager@@AEAAJAEBUtagRECT@@H@Z.c)
 *     _anonymous_namespace_::ScaleEffectiveToRaw @ 0x1802E4018 (_anonymous_namespace_--ScaleEffectiveToRaw.c)
 *     _anonymous_namespace_::ScaleRawToEffective @ 0x1802E40A0 (_anonymous_namespace_--ScaleRawToEffective.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetScaleFactorForRect(const tagRECT *rc)
{
  HMONITOR v1; // rax
  DEVICE_SCALE_FACTOR scaleFactor; // [rsp+38h] [rbp+10h] BYREF

  scaleFactor = SCALE_100_PERCENT;
  v1 = MonitorFromRect(rc, 0);
  if ( v1 )
    GetScaleFactorForMonitor(v1, &scaleFactor);
  return (unsigned int)scaleFactor;
}
