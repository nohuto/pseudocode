/*
 * XREFs of sub_18042C980 @ 0x18042C980
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804312F0 @ 0x1804312F0 (sub_1804312F0.c)
 */

__int64 __fastcall sub_18042C980(__int64 a1, __int64 a2, char *a3, int a4)
{
  __int64 v4; // rsi
  __int64 result; // rax
  _BYTE v8[32]; // [rsp+30h] [rbp-478h] BYREF
  _BYTE v9[528]; // [rsp+50h] [rbp-458h] BYREF
  WCHAR Buffer[264]; // [rsp+260h] [rbp-248h] BYREF

  v4 = a4;
  *(_WORD *)a3 = 0;
  result = 2147500037LL;
  if ( *(_QWORD *)(a1 + 992) )
  {
    result = sub_1804312F0(a1 - 24, a2, v8);
    if ( (int)result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _BYTE *, __int64))(**(_QWORD **)(a1 + 992) + 136LL))(
                 *(_QWORD *)(a1 + 992),
                 v8,
                 v9,
                 260LL);
      if ( (int)result >= 0 )
      {
        LoadStringW(hInstance, 0x8003u, Buffer, 260);
        return sub_180056860(a3, v4, (const char *)Buffer, v9);
      }
    }
  }
  return result;
}
