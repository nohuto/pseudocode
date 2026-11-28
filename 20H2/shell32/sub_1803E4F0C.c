/*
 * XREFs of sub_1803E4F0C @ 0x1803E4F0C
 * Callers:
 *     sub_1803DF8D0 @ 0x1803DF8D0 (sub_1803DF8D0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803DA0C0 @ 0x1803DA0C0 (sub_1803DA0C0.c)
 *     sub_1803DA87C @ 0x1803DA87C (sub_1803DA87C.c)
 */

__int64 __fastcall sub_1803E4F0C(RTL_SRWLOCK *a1, unsigned int a2)
{
  _QWORD *v3; // rcx
  int v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v6 = a2;
  if ( (PVOID)a2 < a1[36].Ptr )
  {
    v3 = (char *)a1[35].Ptr + 8 * a2;
    if ( v3 )
      *v3 = 0LL;
  }
  v7 = 0LL;
  v5 = 3;
  if ( (int)sub_1803DA87C(&v7, &v5, (int *)&v6) >= 0 )
    sub_1803DA0C0(a1 + 24, (__int64)a1, v7);
  return sub_18001D3AC(&v7);
}
