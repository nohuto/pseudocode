/*
 * XREFs of sub_1801DC724 @ 0x1801DC724
 * Callers:
 *     sub_18011F280 @ 0x18011F280 (sub_18011F280.c)
 *     sub_1801DC538 @ 0x1801DC538 (sub_1801DC538.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     RoGetActivationFactory @ 0x18011340A (RoGetActivationFactory.c)
 *     CoIncrementMTAUsage @ 0x18011D60F (CoIncrementMTAUsage.c)
 *     sub_1801BBF10 @ 0x1801BBF10 (sub_1801BBF10.c)
 */

_QWORD *__fastcall sub_1801DC724(_QWORD *a1, __int64 *a2)
{
  signed int ActivationFactory; // eax
  _QWORD *result; // rax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  CO_MTA_USAGE_COOKIE pCookie; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  ActivationFactory = RoGetActivationFactory(*a2, (__int64)&unk_180625FA0, (__int64)&v6);
  if ( ActivationFactory == -2147221008 )
  {
    CoIncrementMTAUsage(&pCookie);
    ActivationFactory = RoGetActivationFactory(*a2, (__int64)&unk_180625FA0, (__int64)&v6);
  }
  if ( ActivationFactory < 0 )
    sub_1801BBF10(ActivationFactory);
  result = a1;
  *a1 = v6;
  return result;
}
