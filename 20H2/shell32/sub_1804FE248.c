/*
 * XREFs of sub_1804FE248 @ 0x1804FE248
 * Callers:
 *     sub_1804823EC @ 0x1804823EC (sub_1804823EC.c)
 *     sub_1804FD210 @ 0x1804FD210 (sub_1804FD210.c)
 *     sub_1804FE7E8 @ 0x1804FE7E8 (sub_1804FE7E8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_1804FE248(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  BOOL v1; // ebx
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( (**a1)(a1, &stru_1805F4700, &v3) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, void *, int *))(*(_QWORD *)v3 + 128LL))(v3, &unk_18064FB20, &v4) >= 0 )
      v1 = v4 == 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
