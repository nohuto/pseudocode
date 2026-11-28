/*
 * XREFs of sub_14001AD00 @ 0x14001AD00
 * Callers:
 *     sub_14001A920 @ 0x14001A920 (sub_14001A920.c)
 *     sub_14001B23C @ 0x14001B23C (sub_14001B23C.c)
 *     sub_14001B42C @ 0x14001B42C (sub_14001B42C.c)
 *     sub_14001BAA0 @ 0x14001BAA0 (sub_14001BAA0.c)
 *     sub_14001BC90 @ 0x14001BC90 (sub_14001BC90.c)
 *     sub_140038D68 @ 0x140038D68 (sub_140038D68.c)
 *     sub_1400767D0 @ 0x1400767D0 (sub_1400767D0.c)
 *     sub_14007F8EC @ 0x14007F8EC (sub_14007F8EC.c)
 * Callees:
 *     <none>
 */

__int64 sub_14001AD00(wchar_t *a1, __int64 a2, const wchar_t *a3, ...)
{
  unsigned int v3; // edi
  int v5; // r9d
  unsigned __int64 v6; // rbx
  int v7; // eax
  __int64 result; // rax
  va_list Args; // [rsp+58h] [rbp+20h] BYREF

  va_start(Args, a3);
  v3 = 0;
  v5 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v5 = -2147024809;
  if ( v5 < 0 )
  {
    result = (unsigned int)v5;
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v6 = a2 - 1;
    v7 = vsnwprintf(a1, a2 - 1, a3, Args);
    if ( v7 < 0 || v7 > v6 )
    {
      a1[v6] = 0;
      return (unsigned int)-2147024774;
    }
    else if ( v7 == v6 )
    {
      a1[v6] = 0;
    }
    return v3;
  }
  return result;
}
