/*
 * XREFs of sub_1803970B8 @ 0x1803970B8
 * Callers:
 *     sub_180399320 @ 0x180399320 (sub_180399320.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool sub_1803970B8()
{
  bool v0; // bl
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  int v3; // [rsp+38h] [rbp-20h] BYREF

  v0 = 0;
  if ( CoCreateInstance(&stru_180638A80, 0LL, 1u, &stru_180638A90, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, __int64, __int64, int *, _QWORD))(*(_QWORD *)ppv + 48LL))(
           ppv,
           2LL,
           1LL,
           &v3,
           0LL) >= 0 )
      v0 = v3 == 1;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v0;
}
