/*
 * XREFs of sub_1C000B7BC @ 0x1C000B7BC
 * Callers:
 *     sub_1C0024790 @ 0x1C0024790 (sub_1C0024790.c)
 * Callees:
 *     <none>
 */

__int64 sub_1C000B7BC(__int16 *a1, const wchar_t *a2, ...)
{
  unsigned __int16 v3; // cx
  wchar_t *v4; // r10
  size_t v5; // rdi
  int v6; // ebx
  unsigned __int16 v7; // ax
  int v8; // eax
  va_list Args; // [rsp+60h] [rbp+18h] BYREF

  va_start(Args, a2);
  v3 = *a1;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  if ( (v3 & 1) != 0 )
    return (unsigned int)-1073741811;
  v7 = a1[1];
  if ( (v7 & 1) != 0 || v3 > v7 || v7 == 0xFFFF )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    if ( !*((_QWORD *)a1 + 1) && (v3 || v7) )
    {
      v6 = -1073741811;
    }
    else
    {
      v4 = (wchar_t *)*((_QWORD *)a1 + 1);
      v5 = (unsigned __int64)v7 >> 1;
    }
    if ( v6 >= 0 )
    {
      v6 = 0;
      v8 = vsnwprintf(v4, v5, a2, Args);
      if ( v8 < 0 || v8 > v5 )
      {
        LOWORD(v8) = v5;
        v6 = -2147483643;
      }
      *a1 = 2 * v8;
    }
  }
  return (unsigned int)v6;
}
