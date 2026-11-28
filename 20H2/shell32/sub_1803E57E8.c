/*
 * XREFs of sub_1803E57E8 @ 0x1803E57E8
 * Callers:
 *     sub_1803DED70 @ 0x1803DED70 (sub_1803DED70.c)
 *     sub_1803E1D50 @ 0x1803E1D50 (sub_1803E1D50.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803D93C0 @ 0x1803D93C0 (sub_1803D93C0.c)
 */

void __fastcall sub_1803E57E8(__int64 a1)
{
  __int64 (__fastcall ****v2)(_QWORD, void *, __int64 *); // rcx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v2 = (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 48);
  if ( *v2 )
  {
    v3 = 0LL;
    *(_BYTE *)(a1 + 64) = (int)sub_1803D93C0(v2, &v3) >= 0;
    sub_18001D3AC(&v3);
  }
  else
  {
    *(_BYTE *)(a1 + 64) = 0;
  }
}
