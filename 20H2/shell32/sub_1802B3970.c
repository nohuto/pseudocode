/*
 * XREFs of sub_1802B3970 @ 0x1802B3970
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802B5454 @ 0x1802B5454 (sub_1802B5454.c)
 */

__int64 __fastcall sub_1802B3970(IStream *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v8[16]; // [rsp+38h] [rbp-20h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_180621ED0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  if ( CoGetInterfaceAndReleaseStream(a1, &stru_1805F6608, &ppv) >= 0 )
  {
    sub_1802B5454(ppv, 1LL);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_180623130, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return 0LL;
}
