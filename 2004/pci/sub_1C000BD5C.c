/*
 * XREFs of sub_1C000BD5C @ 0x1C000BD5C
 * Callers:
 *     sub_1C000CAE4 @ 0x1C000CAE4 (sub_1C000CAE4.c)
 *     sub_1C0047D14 @ 0x1C0047D14 (sub_1C0047D14.c)
 *     sub_1C00481A0 @ 0x1C00481A0 (sub_1C00481A0.c)
 * Callees:
 *     <none>
 */

__int64 sub_1C000BD5C(wchar_t *Dest, __int64 a2, const wchar_t *a3, ...)
{
  int v4; // edi
  unsigned __int64 v5; // rbx
  int v6; // eax
  va_list Args; // [rsp+78h] [rbp+20h] BYREF

  va_start(Args, a3);
  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -1073741811;
  if ( v4 < 0 )
  {
    if ( a2 )
      *Dest = 0;
  }
  else
  {
    v5 = a2 - 1;
    v4 = 0;
    v6 = vsnwprintf(Dest, a2 - 1, a3, Args);
    if ( v6 < 0 || v6 > v5 )
    {
      Dest[v5] = 0;
      return (unsigned int)-2147483643;
    }
    else if ( v6 == v5 )
    {
      Dest[v5] = 0;
    }
  }
  return (unsigned int)v4;
}
