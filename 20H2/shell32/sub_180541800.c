/*
 * XREFs of sub_180541800 @ 0x180541800
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18053EA60 @ 0x18053EA60 (sub_18053EA60.c)
 *     sub_1805403BC @ 0x1805403BC (sub_1805403BC.c)
 *     sub_18054099C @ 0x18054099C (sub_18054099C.c)
 */

LRESULT __fastcall sub_180541800(__int64 a1, __int64 a2)
{
  LRESULT result; // rax
  __int64 v4; // rdi
  int v5; // eax
  __int64 v6; // [rsp+30h] [rbp-D0h] BYREF
  LPARAM lParam[7]; // [rsp+38h] [rbp-C8h] BYREF
  _WORD v8[264]; // [rsp+70h] [rbp-90h] BYREF

  HIDWORD(lParam[0]) = 32;
  result = sub_1805403BC(a1, a2, lParam, 0LL, &v6);
  if ( (int)result >= 0 )
  {
    if ( (int)SHELL32_757(*(_QWORD *)(a1 + 216), v6, 0LL, v8, 0x104u) >= 0 )
    {
      HIDWORD(lParam[0]) |= 2u;
      lParam[4] = (LPARAM)v8;
    }
    result = sub_18054099C(a1, lParam[1], 0LL);
    v4 = result;
    if ( result )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, LRESULT, _QWORD))(*(_QWORD *)a1 + 312LL))(
             a1,
             LODWORD(lParam[1]),
             result,
             0LL);
      if ( v5 >= 0 )
      {
        HIDWORD(lParam[0]) |= 1u;
        HIDWORD(lParam[1]) = v5;
      }
      result = sub_18053EA60(v4);
    }
    if ( HIDWORD(lParam[0]) )
      return SendMessageW(*(HWND *)(a1 + 240), 0x440u, SLODWORD(lParam[1]), (LPARAM)lParam);
  }
  return result;
}
