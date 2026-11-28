/*
 * XREFs of sub_1803E4FA8 @ 0x1803E4FA8
 * Callers:
 *     sub_1803DFE30 @ 0x1803DFE30 (sub_1803DFE30.c)
 *     sub_1803E21E0 @ 0x1803E21E0 (sub_1803E21E0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803DA08C @ 0x1803DA08C (sub_1803DA08C.c)
 *     sub_1803DAD90 @ 0x1803DAD90 (sub_1803DAD90.c)
 */

__int64 __fastcall sub_1803E4FA8(__int64 a1)
{
  int v2; // edi
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  ++*(_DWORD *)(a1 + 212);
  sub_18001D3AC((__int64 *)(a1 + 160));
  v4 = 0LL;
  sub_18001D3AC(&v4);
  v2 = sub_1803DAD90(&v4, &pszStart);
  if ( v2 >= 0 )
    sub_1803DA08C((RTL_SRWLOCK *)(a1 + 224), (a1 + 32) & -(__int64)(a1 != 0), v4);
  sub_18001D3AC(&v4);
  return (unsigned int)v2;
}
