/*
 * XREFs of sub_18036444C @ 0x18036444C
 * Callers:
 *     sub_1803620F0 @ 0x1803620F0 (sub_1803620F0.c)
 * Callees:
 *     sub_180043494 @ 0x180043494 (sub_180043494.c)
 *     sub_1800AD5F8 @ 0x1800AD5F8 (sub_1800AD5F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18036444C(__int64 a1, __int64 a2, LPBC *a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+20h] [rbp-278h] BYREF
  _DWORD v6[148]; // [rsp+30h] [rbp-268h] BYREF

  *a3 = 0LL;
  result = sub_180043494(a2, (__int64)L"File System Bind Data", (__int64)dword_1805F46C0, &v5);
  if ( (int)result >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v5 + 32LL))(v5, v6) >= 0 )
    {
      v6[0] = 16;
      sub_1800AD5F8(0LL, (__int64)v6, a3);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return result;
}
