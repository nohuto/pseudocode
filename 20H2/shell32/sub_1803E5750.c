/*
 * XREFs of sub_1803E5750 @ 0x1803E5750
 * Callers:
 *     sub_1803E0490 @ 0x1803E0490 (sub_1803E0490.c)
 *     sub_1803E06F0 @ 0x1803E06F0 (sub_1803E06F0.c)
 *     sub_1803E4168 @ 0x1803E4168 (sub_1803E4168.c)
 *     sub_1803E4690 @ 0x1803E4690 (sub_1803E4690.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803DA08C @ 0x1803DA08C (sub_1803DA08C.c)
 *     sub_1803DACE0 @ 0x1803DACE0 (sub_1803DACE0.c)
 */

__int64 __fastcall sub_1803E5750(__int64 a1, const WCHAR *a2)
{
  int v3; // edi
  const WCHAR *v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = a2;
  ++*(_DWORD *)(a1 + 168);
  v6 = 0LL;
  sub_18001D3AC(&v6);
  v3 = sub_1803DACE0(&v6, &v5);
  if ( v3 >= 0 )
    sub_1803DA08C((RTL_SRWLOCK *)(a1 + 216), (a1 + 56) & -(__int64)(a1 != 0), v6);
  sub_18001D3AC(&v6);
  return (unsigned int)v3;
}
