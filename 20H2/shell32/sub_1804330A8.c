/*
 * XREFs of sub_1804330A8 @ 0x1804330A8
 * Callers:
 *     sub_18005F7B0 @ 0x18005F7B0 (sub_18005F7B0.c)
 *     sub_1801EEC20 @ 0x1801EEC20 (sub_1801EEC20.c)
 *     sub_1801F8E1C @ 0x1801F8E1C (sub_1801F8E1C.c)
 *     sub_1801FEC88 @ 0x1801FEC88 (sub_1801FEC88.c)
 * Callees:
 *     sub_18005FB08 @ 0x18005FB08 (sub_18005FB08.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180433530 @ 0x180433530 (sub_180433530.c)
 */

__int64 __fastcall sub_1804330A8(IUnknown *punkSite, int a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  v6 = sub_18005FB08((__int64)punkSite, a2 != 0 ? -2147483647 : 1, 1, &stru_1805F4A18, &v8);
  if ( v6 >= 0 )
  {
    v6 = sub_180433530(punkSite, (__int64)a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
