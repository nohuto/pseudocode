/*
 * XREFs of Controller_ResumeIdle @ 0x1C0011AE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_ResumeIdle(__int64 a1, _BYTE *a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             a1,
             off_1C00210F0);
  if ( *a2 )
  {
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, const char *))(WdfFunctions_01015 + 3512))(
               WdfDriverGlobals,
               *(_QWORD *)(*(_QWORD *)(result + 24) + 16LL),
               0LL,
               3576LL,
               "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\controller.c");
    *a2 = 0;
  }
  return result;
}
