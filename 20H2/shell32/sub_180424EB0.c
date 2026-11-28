/*
 * XREFs of sub_180424EB0 @ 0x180424EB0
 * Callers:
 *     sub_180424B4C @ 0x180424B4C (sub_180424B4C.c)
 *     sub_1804F7520 @ 0x1804F7520 (sub_1804F7520.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802679E4 @ 0x1802679E4 (sub_1802679E4.c)
 */

__int64 __fastcall sub_180424EB0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64))
{
  __int64 *v2; // r14
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF

  v2 = (__int64 *)(a1 + 328);
  v4 = (**a2)(a2, &stru_1805F46A0, a1 + 328);
  if ( v4 >= 0 )
  {
    v4 = sub_1802679E4(*v2, 0, (__int64)&stru_180628810, (_QWORD *)(a1 + 320));
    if ( v4 >= 0 )
    {
      v4 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 320))(
             *(_QWORD *)(a1 + 320),
             &unk_180606C50,
             &v6);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, a1 + 44);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
  }
  return (unsigned int)v4;
}
