/*
 * XREFs of sub_18042E2E0 @ 0x18042E2E0
 * Callers:
 *     sub_1800C2454 @ 0x1800C2454 (sub_1800C2454.c)
 * Callees:
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18042CF0C @ 0x18042CF0C (sub_18042CF0C.c)
 *     sub_18042FA54 @ 0x18042FA54 (sub_18042FA54.c)
 *     sub_180432DF0 @ 0x180432DF0 (sub_180432DF0.c)
 */

__int64 __fastcall sub_18042E2E0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _BYTE v5[16]; // [rsp+20h] [rbp-28h] BYREF

  result = sub_18042CF0C(a1, a2);
  if ( !(_DWORD)result )
  {
    result = sub_18042FA54(a1, a2, v5);
    if ( (int)result >= 0 )
    {
      result = sub_1800A25B0(*(_QWORD *)(a1 + 16), 0x7FFFFFFF, v5);
      if ( (_DWORD)result == -1 )
        return sub_180432DF0(v5, 0LL);
    }
  }
  return result;
}
