/*
 * XREFs of sub_180352360 @ 0x180352360
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180352360(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v4[4]; // [rsp+24h] [rbp-14h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(__int64, int *, _BYTE *))(*(_QWORD *)a1 + 256LL))(a1, &v3, v4) >= 0 )
    return v3 & 0x60F3E6;
  return v1;
}
