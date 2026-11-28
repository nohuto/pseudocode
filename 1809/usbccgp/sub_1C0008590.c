/*
 * XREFs of sub_1C0008590 @ 0x1C0008590
 * Callers:
 *     sub_1C0023778 @ 0x1C0023778 (sub_1C0023778.c)
 *     sub_1C0023880 @ 0x1C0023880 (sub_1C0023880.c)
 * Callees:
 *     <none>
 */

__int64 sub_1C0008590(wchar_t *a1, unsigned __int64 a2, const wchar_t *a3, ...)
{
  unsigned __int64 v3; // rdx
  unsigned int v4; // edi
  int v6; // r9d
  unsigned __int64 v7; // rbx
  int v8; // eax
  __int64 result; // rax
  va_list Args; // [rsp+58h] [rbp+20h] BYREF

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
