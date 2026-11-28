/*
 * XREFs of sub_18034722C @ 0x18034722C
 * Callers:
 *     sub_1802A1B84 @ 0x1802A1B84 (sub_1802A1B84.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18034E670 @ 0x18034E670 (sub_18034E670.c)
 */

__int64 __fastcall sub_18034722C(_QWORD *a1, __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v4 = sub_18034E670(0LL, &unk_18060F6E8, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, a2);
    if ( v4 < 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    else
      *a1 = v6;
  }
  return (unsigned int)v4;
}
