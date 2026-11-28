/*
 * XREFs of sub_1803DF820 @ 0x1803DF820
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803DA08C @ 0x1803DA08C (sub_1803DA08C.c)
 *     sub_1803DACE0 @ 0x1803DACE0 (sub_1803DACE0.c)
 */

__int64 __fastcall sub_1803DF820(__int64 a1, HSTRING a2)
{
  int v3; // edi
  PCWSTR StringRawBuffer; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  ++*(_DWORD *)(a1 + 128);
  v6 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  sub_18001D3AC(&v6);
  v3 = sub_1803DACE0(&v6, &StringRawBuffer);
  if ( v3 >= 0 )
    sub_1803DA08C((RTL_SRWLOCK *)(a1 + 176), (a1 + 16) & -(__int64)(a1 != 40), v6);
  sub_18001D3AC(&v6);
  return (unsigned int)v3;
}
