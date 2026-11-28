/*
 * XREFs of sub_18057EF60 @ 0x18057EF60
 * Callers:
 *     sub_18012D610 @ 0x18012D610 (sub_18012D610.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18057EF60(__int64 a1)
{
  __int64 result; // rax
  signed __int32 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  result = (unsigned int)_InterlockedCompareExchange(&v3, 1, *(_DWORD *)(a1 + 260));
  if ( v3 == 1 )
  {
    sub_18001DEC0((__int64 *)(a1 + 248));
    return sub_18001D3AC((__int64 *)(a1 + 240));
  }
  return result;
}
