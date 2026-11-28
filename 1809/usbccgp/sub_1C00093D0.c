/*
 * XREFs of sub_1C00093D0 @ 0x1C00093D0
 * Callers:
 *     sub_1C0024790 @ 0x1C0024790 (sub_1C0024790.c)
 * Callees:
 *     <none>
 */

__int64 sub_1C00093D0(wchar_t *Dest, __int64 a2, const wchar_t *a3, ...)
{
  unsigned int v3; // edi
  int v5; // ecx
  unsigned __int64 v6; // rbx
  int v7; // eax
  __int64 result; // rax
  va_list Args; // [rsp+58h] [rbp+20h] BYREF

  va_start(Args, a3);
  v3 = 0;
  v5 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v5 = -1073741811;
  if ( v5 < 0 )
  {
    result = (unsigned int)v5;
    if ( a2 )
      *Dest = 0;
  }
  else
  {
    v6 = a2 - 1;
    v7 = vsnwprintf(Dest, a2 - 1, a3, Args);
    if ( v7 < 0 || v7 > v6 )
    {
      Dest[v6] = 0;
      return (unsigned int)-2147483643;
    }
    else if ( v7 == v6 )
    {
      Dest[v6] = 0;
    }
    return v3;
  }
  return result;
}
