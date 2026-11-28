/*
 * XREFs of TraceLoggingIoAllocateWorkItemFailed @ 0x1C001775C
 * Callers:
 *     HidpIrpMajorRead @ 0x1C000B880 (HidpIrpMajorRead.c)
 *     HidpAddDevice @ 0x1C0030510 (HidpAddDevice.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000103C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C000FC40 (__security_check_cookie.c)
 */

void TraceLoggingIoAllocateWorkItemFailed()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // r9
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_1C0027058 > 5 && tlgKeywordOn() )
    tlgWriteTransfer_EtwWriteTransfer(v0, (unsigned __int8 *)dword_1C0022D07, v1, v2, 2u, &v3);
}
