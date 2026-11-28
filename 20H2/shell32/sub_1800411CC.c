/*
 * XREFs of sub_1800411CC @ 0x1800411CC
 * Callers:
 *     sub_1800410B0 @ 0x1800410B0 (sub_1800410B0.c)
 *     sub_180041AC0 @ 0x180041AC0 (sub_180041AC0.c)
 *     sub_180043798 @ 0x180043798 (sub_180043798.c)
 *     sub_1800C6AC8 @ 0x1800C6AC8 (sub_1800C6AC8.c)
 *     sub_1804EE358 @ 0x1804EE358 (sub_1804EE358.c)
 *     sub_1804EE62C @ 0x1804EE62C (sub_1804EE62C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800411CC(_DWORD *a1)
{
  __int64 result; // rax
  void *v3; // rdi
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF

  result = 0LL;
  if ( a1[305] )
  {
    v4[0] = a1;
    v3 = a1 + 308;
    v4[1] = L"UEME_CTLSESSION";
    result = ((__int64 (__fastcall *)(_DWORD *, __int64, _QWORD *))off_1806D41D0[0])(a1 + 308, 1612LL, v4);
    if ( (int)result >= 0 )
    {
      a1[711] |= 1u;
    }
    else
    {
      if ( (a1[711] & 1) == 0 )
      {
        memset(v3, 0, 0x64CuLL);
        a1[711] |= 3u;
      }
      result = 0LL;
    }
    a1[305] = 0;
  }
  return result;
}
