/*
 * XREFs of sub_180547AA0 @ 0x180547AA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall sub_180547AA0(HWND *a1, HWND a2)
{
  LRESULT result; // rax
  HWND v5; // rax
  HWND v6; // rcx
  __m128i si128; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
  {
    if ( !a1[2] )
      result = (*((__int64 (__fastcall **)(HWND *))*a1 + 24))(a1);
  }
  else
  {
    v5 = *a1;
    si128 = _mm_load_si128((const __m128i *)&xmmword_180655030);
    result = (*((__int64 (__fastcall **)(HWND *, _QWORD, __m128i *, _QWORD))v5 + 22))(a1, 0LL, &si128, 0LL);
  }
  v6 = a1[2];
  if ( v6 )
  {
    SetParent(v6, a2);
    return SendMessageW(a1[2], 0x425u, (WPARAM)a2, 0LL);
  }
  return result;
}
