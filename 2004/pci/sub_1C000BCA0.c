/*
 * XREFs of sub_1C000BCA0 @ 0x1C000BCA0
 * Callers:
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 *     sub_1C0044DA0 @ 0x1C0044DA0 (sub_1C0044DA0.c)
 *     sub_1C0046790 @ 0x1C0046790 (sub_1C0046790.c)
 *     sub_1C0046A2C @ 0x1C0046A2C (sub_1C0046A2C.c)
 *     sub_1C0046C90 @ 0x1C0046C90 (sub_1C0046C90.c)
 *     sub_1C0047550 @ 0x1C0047550 (sub_1C0047550.c)
 *     sub_1C0047F20 @ 0x1C0047F20 (sub_1C0047F20.c)
 *     sub_1C00481A0 @ 0x1C00481A0 (sub_1C00481A0.c)
 *     sub_1C0049F68 @ 0x1C0049F68 (sub_1C0049F68.c)
 *     sub_1C004A07C @ 0x1C004A07C (sub_1C004A07C.c)
 *     sub_1C004A210 @ 0x1C004A210 (sub_1C004A210.c)
 *     sub_1C0060C64 @ 0x1C0060C64 (sub_1C0060C64.c)
 * Callees:
 *     <none>
 */

__int64 sub_1C000BCA0(wchar_t *a1, unsigned __int64 a2, const wchar_t *a3, ...)
{
  unsigned __int64 v3; // rdx
  unsigned int v4; // edi
  int v6; // r9d
  unsigned __int64 v7; // rbx
  int v8; // eax
  __int64 result; // rax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, a3);
  v3 = a2 >> 1;
  v4 = 0;
  v6 = 0;
  if ( v3 - 1 > 0x7FFFFFFE )
    v6 = -1073741811;
  if ( v6 < 0 )
  {
    result = (unsigned int)v6;
    if ( v3 )
      *a1 = 0;
  }
  else
  {
    v7 = v3 - 1;
    v8 = vsnwprintf(a1, v3 - 1, a3, Args);
    if ( v8 < 0 || v8 > v7 )
    {
      a1[v7] = 0;
      return (unsigned int)-2147483643;
    }
    else if ( v8 == v7 )
    {
      a1[v7] = 0;
    }
    return v4;
  }
  return result;
}
