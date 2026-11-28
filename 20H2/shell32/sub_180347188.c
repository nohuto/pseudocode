/*
 * XREFs of sub_180347188 @ 0x180347188
 * Callers:
 *     sub_18029E498 @ 0x18029E498 (sub_18029E498.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18034E5B0 @ 0x18034E5B0 (sub_18034E5B0.c)
 */

__int64 __fastcall sub_180347188(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v5 = sub_18034E5B0(0LL, &unk_18060F6D8, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, 0x10000LL, a3);
    if ( v5 < 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    else
      *a1 = v7;
  }
  return (unsigned int)v5;
}
