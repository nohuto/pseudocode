/*
 * XREFs of sub_18000B460 @ 0x18000B460
 * Callers:
 *     sub_18000B04C @ 0x18000B04C (sub_18000B04C.c)
 *     sub_180023520 @ 0x180023520 (sub_180023520.c)
 *     sub_180422DA0 @ 0x180422DA0 (sub_180422DA0.c)
 *     sub_1804EFD9C @ 0x1804EFD9C (sub_1804EFD9C.c)
 *     sub_1804F1B40 @ 0x1804F1B40 (sub_1804F1B40.c)
 *     sub_1804FC0B0 @ 0x1804FC0B0 (sub_1804FC0B0.c)
 * Callees:
 *     sub_18000B4D0 @ 0x18000B4D0 (sub_18000B4D0.c)
 *     sub_18000B534 @ 0x18000B534 (sub_18000B534.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804427C4 @ 0x1804427C4 (sub_1804427C4.c)
 *     sub_1804FD0D4 @ 0x1804FD0D4 (sub_1804FD0D4.c)
 */

__int64 __fastcall sub_18000B460(__int64 *a1)
{
  unsigned int v2; // ebx
  __int64 v4; // rax
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  v2 = sub_18000B534(a1, &qword_1805F73B0);
  if ( v2 )
  {
    if ( (int)sub_18000B4D0(a1, &v5) >= 0 )
      return (_DWORD)v5 == 0;
  }
  else if ( (unsigned int)sub_1804FD0D4(a1) )
  {
    v4 = *a1;
    v2 = 0;
    v5 = 0LL;
    (*(void (__fastcall **)(__int64 *, _QWORD, void *, const IID *, __int64 *))(v4 + 24))(
      a1,
      0LL,
      &unk_1805F4668,
      &stru_1805FEB68,
      &v5);
    if ( v5 )
    {
      v2 = sub_1804427C4();
      if ( v2 )
        v2 = sub_18000B534(a1, &xmmword_18060A818) == 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  else
  {
    return 1;
  }
  return v2;
}
