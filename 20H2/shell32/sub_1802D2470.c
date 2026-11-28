/*
 * XREFs of sub_1802D2470 @ 0x1802D2470
 * Callers:
 *     sub_180131B40 @ 0x180131B40 (sub_180131B40.c)
 * Callees:
 *     sub_1800BA6A0 @ 0x1800BA6A0 (sub_1800BA6A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802D2470(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v5; // rcx
  int v6; // edi
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+24h] [rbp-24h]
  unsigned int v11; // [rsp+28h] [rbp-20h]

  v9 = *(_DWORD *)(a1 + 24);
  v5 = *(_QWORD *)(a1 + 32);
  v6 = 0;
  v10 = v9;
  v11 = 0;
  sub_1800BA6A0(v5, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1802E99B0, (__int64)&v9);
  if ( *(_DWORD *)(a1 + 12) )
    LOBYTE(v6) = v10 == 0;
  else
    v6 = v10;
  result = v11;
  *a4 = v6;
  return result;
}
