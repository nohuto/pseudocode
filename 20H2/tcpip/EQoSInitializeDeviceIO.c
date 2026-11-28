/*
 * XREFs of EQoSInitializeDeviceIO @ 0x1C025E81C
 * Callers:
 *     NlStartup @ 0x1C025F044 (NlStartup.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00F02AC (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C00F02D8 (WPP_SF_d.c)
 *     EQoSRegisterDevice @ 0x1C014229C (EQoSRegisterDevice.c)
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
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_6aaab0aca0c53a2e97b335ae3accf477_Traceguids, v4);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_6aaab0aca0c53a2e97b335ae3accf477_Traceguids);
    }
    *a3 = EQoSDispatchControl;
  }
  return v5;
}
