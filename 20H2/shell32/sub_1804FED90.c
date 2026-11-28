/*
 * XREFs of sub_1804FED90 @ 0x1804FED90
 * Callers:
 *     sub_1804EF580 @ 0x1804EF580 (sub_1804EF580.c)
 *     sub_1804F2180 @ 0x1804F2180 (sub_1804F2180.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804FEC60 @ 0x1804FEC60 (sub_1804FEC60.c)
 *     sub_1804FED6C @ 0x1804FED6C (sub_1804FED6C.c)
 */

__int64 __fastcall sub_1804FED90(IUnknown *a1, int a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // r9
  void *v8; // [rsp+30h] [rbp-18h] BYREF

  v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, void *, const IID *))a1->lpVtbl[1].QueryInterface)(
         a1,
         0LL,
         &unk_1805F4668,
         &stru_1805FEB68);
  if ( v4 >= 0 )
  {
    v4 = sub_1804FED6C((__int64)v8, a2);
    if ( v4 >= 0 )
      v4 = sub_1804FEC60(v5, v8, a1, v6, (__int64)&v8, 0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
