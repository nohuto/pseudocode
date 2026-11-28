/*
 * XREFs of sub_1800C662C @ 0x1800C662C
 * Callers:
 *     sub_18005EAD8 @ 0x18005EAD8 (sub_18005EAD8.c)
 *     sub_1800B1BB0 @ 0x1800B1BB0 (sub_1800B1BB0.c)
 *     sub_1802CD530 @ 0x1802CD530 (sub_1802CD530.c)
 *     sub_1802E9F94 @ 0x1802E9F94 (sub_1802E9F94.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C662C(IUnknown *a1, const GUID *a2)
{
  HRESULT v2; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = IUnknown_QueryService(a1, a2, &iid, &ppvOut);
  if ( v2 >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return (unsigned int)v2;
}
