/*
 * XREFs of _UcxIoDeviceControl @ 0x1C0018B10
 * Callers:
 *     <none>
 * Callees:
 *     USBPORTStyle_LegacyGetUnicodeName @ 0x1C00183DC (USBPORTStyle_LegacyGetUnicodeName.c)
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C00185F0 (USBPORTStyle_UsbFdoUserIoctl.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall UcxIoDeviceControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        unsigned int a6)
{
  char v8; // si
  _QWORD *v9; // rcx
  void (__fastcall *v10)(_QWORD, __int64, unsigned __int64, __int64); // rax
  unsigned int UnicodeName; // eax

  v8 = 1;
  switch ( a6 )
  {
    case 0x220400u:
    case 0x220404u:
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
        WdfDriverGlobals,
        a3,
        0LL);
      return v8;
    case 0x220408u:
    case 0x220424u:
      UnicodeName = USBPORTStyle_LegacyGetUnicodeName(a2, a3, a4);
      goto LABEL_18;
    case 0x220438u:
      a6 = 0;
      UnicodeName = USBPORTStyle_UsbFdoUserIoctl(a2, a3, a4, a5, &a6);
LABEL_18:
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, _QWORD))(WdfFunctions_01015 + 2120))(
        WdfDriverGlobals,
        a3,
        UnicodeName,
        a6);
      return v8;
    case 0x220474u:
      v9 = *(_QWORD **)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                          WdfDriverGlobals,
                          a2,
                          off_1C0021048)
                      + 8);
      v10 = (void (__fastcall *)(_QWORD, __int64, unsigned __int64, __int64))v9[34];
      break;
    case 0x220478u:
      v9 = *(_QWORD **)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                          WdfDriverGlobals,
                          a2,
                          off_1C0021048)
                      + 8);
      v10 = (void (__fastcall *)(_QWORD, __int64, unsigned __int64, __int64))v9[36];
      break;
    case 0x22047Cu:
      v9 = *(_QWORD **)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                          WdfDriverGlobals,
                          a2,
                          off_1C0021048)
                      + 8);
      v10 = (void (__fastcall *)(_QWORD, __int64, unsigned __int64, __int64))v9[35];
      break;
    default:
      return 0;
  }
  if ( v10 )
    v10(v9[5], a3, a4, a5);
  else
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      a3,
      3221225659LL);
  return v8;
}
