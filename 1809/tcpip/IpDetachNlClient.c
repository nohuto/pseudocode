/*
 * XREFs of IpDetachNlClient @ 0x1C018F4D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_s @ 0x1C01754FC (WPP_SF_s_ea_1C01754FC.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C018F5B0 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

__int64 __fastcall IpDetachNlClient(_QWORD *Context)
{
  Context[6] = Context[7];
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_1bfb7627433b371b40ed2b03a10498e8_Traceguids,
      *(const char **)(*Context + 8LL));
  }
  if ( _InterlockedDecrement((volatile signed __int32 *)(*Context + 72LL * *(unsigned __int16 *)(Context[5] + 4LL) + 548)) == 1 )
    IppDetachNlClientCompleteWorkerRoutine((PDEVICE_OBJECT)IppDeviceObject, Context);
  return 259LL;
}
