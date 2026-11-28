/*
 * XREFs of sub_1803929F4 @ 0x1803929F4
 * Callers:
 *     sub_1803938F0 @ 0x1803938F0 (sub_1803938F0.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180399568 @ 0x180399568 (sub_180399568.c)
 */

char __fastcall sub_1803929F4(__int64 a1)
{
  __int64 v1; // rax
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  _BYTE v5[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = sub_180399568(a1, sub_18038F7B0);
  v2 = *(_DWORD **)(v1 + 8);
  if ( *v2 > 5u )
  {
    LOBYTE(v1) = sub_1800483F8((__int64)v2, 0x400000000000LL);
    if ( (_BYTE)v1 )
      LOBYTE(v1) = sub_1800830C0(v3, (unsigned __int8 *)dword_18061955B, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
  }
  return v1;
}
