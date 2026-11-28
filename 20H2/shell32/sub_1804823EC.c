/*
 * XREFs of sub_1804823EC @ 0x1804823EC
 * Callers:
 *     sub_180480B00 @ 0x180480B00 (sub_180480B00.c)
 *     sub_180480CB0 @ 0x180480CB0 (sub_180480CB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802679E4 @ 0x1802679E4 (sub_1802679E4.c)
 *     sub_1804FE248 @ 0x1804FE248 (sub_1804FE248.c)
 */

__int64 __fastcall sub_1804823EC(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v6; // [rsp+40h] [rbp-20h] BYREF
  int v7; // [rsp+48h] [rbp-18h] BYREF

  result = sub_1804FE248(a2);
  if ( (_DWORD)result )
  {
    result = sub_1802679E4(a2, 0, (__int64)&stru_180628810, &v6);
    if ( (int)result >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v6 + 56LL))(
             v6,
             1LL,
             &stru_1805F5500,
             &v4) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 56LL))(v4, &v7) >= 0
          && v7
          && SHCoCreateInstance_0(0LL, &stru_180601FD0, 0LL, &stru_1806460A0, &ppv) >= 0 )
        {
          (*(void (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppv + 40LL))(ppv, 0LL, v4);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return result;
}
