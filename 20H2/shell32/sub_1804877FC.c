/*
 * XREFs of sub_1804877FC @ 0x1804877FC
 * Callers:
 *     sub_1804876FC @ 0x1804876FC (sub_1804876FC.c)
 * Callees:
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall sub_1804877FC(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // bl
  __int64 v4; // r8
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  __int64 v7; // [rsp+48h] [rbp-20h] BYREF
  __int64 v8; // [rsp+50h] [rbp-18h] BYREF

  v7 = a3;
  v3 = 0;
  v8 = 0LL;
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64 *, const IID *, _QWORD, __int64 *))(*(_QWORD *)a2 + 80LL))(
         a2,
         0LL,
         1LL,
         &v7,
         &stru_1805F6628,
         0LL,
         &v8) >= 0
    && !(*(unsigned int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v8 + 32LL))(v8, &pv) )
  {
    v3 = (unsigned int)sub_1800A9940(0LL, (unsigned __int16 *)pv, v4, 805371904) == 0;
    CoTaskMemFree(pv);
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return v3;
}
