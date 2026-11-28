/*
 * XREFs of sub_18041F568 @ 0x18041F568
 * Callers:
 *     sub_18041F8F0 @ 0x18041F8F0 (sub_18041F8F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18041F150 @ 0x18041F150 (sub_18041F150.c)
 *     sub_18041F220 @ 0x18041F220 (sub_18041F220.c)
 */

__int64 __fastcall sub_18041F568(__int64 a1, _QWORD *a2)
{
  int v2; // eax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_DWORD *)(a1 + 204);
  if ( v2 == -1 )
    return sub_18041F220(*(_QWORD *)(a1 + 208), a2);
  v4 = 0LL;
  DWORD2(v4) = v2;
  return sub_18041F150(1u, (__int64)&v4, a2);
}
