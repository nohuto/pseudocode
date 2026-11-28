/*
 * XREFs of sub_18039F3DC @ 0x18039F3DC
 * Callers:
 *     sub_18039F160 @ 0x18039F160 (sub_18039F160.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CC284 @ 0x1801CC284 (sub_1801CC284.c)
 */

BOOLEAN __fastcall sub_18039F3DC(int a1, __int64 *a2, int a3)
{
  BOOLEAN result; // al
  __int64 v7; // rax
  _DWORD v8[4]; // [rsp+20h] [rbp-1B8h] BYREF
  _DWORD v9[100]; // [rsp+30h] [rbp-1A8h] BYREF

  result = EtwEventEnabled(RegHandle, &stru_180622810);
  if ( result )
  {
    v7 = *a2;
    v8[0] = 0;
    (*(void (__fastcall **)(__int64 *, _DWORD *))(v7 + 56))(a2, v8);
    memset(&v9[1], 0, 0x188uLL);
    v9[1] = v8[0];
    v9[34] = a1;
    v9[0] = 1;
    v9[33] = 1;
    v9[67] = a3;
    v9[66] = 1;
    return sub_1801CC284(&stru_180622810, 7311, (__int64)v9, 3u);
  }
  return result;
}
