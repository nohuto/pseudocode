/*
 * XREFs of EQoSInitializeDeviceIO @ 0x1C025E704
 * Callers:
 *     NlStartup @ 0x1C025E75C (NlStartup.c)
 * Callees:
 *     EQoSRegisterDevice @ 0x1C009CDE0 (EQoSRegisterDevice.c)
 *     WPP_SF_ @ 0x1C0132A78 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0132AA4 (WPP_SF_d.c)
 */

__int64 __fastcall EQoSInitializeDeviceIO(
        struct _DRIVER_OBJECT *a1,
        PDEVICE_OBJECT *a2,
        __int64 (__fastcall **a3)(__int64 a1, __int64 a2))
{
  int v4; // eax
  unsigned int v5; // ebx

  v4 = EQoSRegisterDevice(a1, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_bd3a20c55150333ebc6d99f7e9f371af_Traceguids, v4);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_bd3a20c55150333ebc6d99f7e9f371af_Traceguids);
    }
    *a3 = EQoSDispatchControl;
  }
  return v5;
}
