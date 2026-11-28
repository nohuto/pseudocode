/*
 * XREFs of sub_18047F928 @ 0x18047F928
 * Callers:
 *     sub_18033F3B0 @ 0x18033F3B0 (sub_18033F3B0.c)
 *     sub_18036A530 @ 0x18036A530 (sub_18036A530.c)
 *     sub_18036A6EC @ 0x18036A6EC (sub_18036A6EC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18020F2DC @ 0x18020F2DC (sub_18020F2DC.c)
 */

__int64 __fastcall sub_18047F928(__int64 a1)
{
  __int64 result; // rax
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  result = (__int64)sub_18020F2DC(0x711Eu);
  *(_QWORD *)(a1 + 48) = result;
  if ( result )
  {
    LoadStringW(hInstance, 0x7120u, Buffer, 260);
    (*(void (__fastcall **)(_QWORD, __int64, WCHAR *))(**(_QWORD **)(a1 + 48) + 80LL))(
      *(_QWORD *)(a1 + 48),
      1LL,
      Buffer);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(
      *(_QWORD *)(a1 + 48),
      *(_QWORD *)(a1 + 1368),
      0LL,
      2LL,
      0LL);
    return 1LL;
  }
  return result;
}
