/*
 * XREFs of sub_18002B5E4 @ 0x18002B5E4
 * Callers:
 *     sub_18002B5B4 @ 0x18002B5B4 (sub_18002B5B4.c)
 * Callees:
 *     sub_18002B674 @ 0x18002B674 (sub_18002B674.c)
 */

_WORD *__fastcall sub_18002B5E4(__int64 a1, __int64 a2, va_list *a3)
{
  _WORD *v4; // rax
  void *v5; // rbx
  _WORD *Buffer; // [rsp+68h] [rbp+20h] BYREF

  Buffer = 0LL;
  v4 = (_WORD *)sub_18002B674();
  v5 = v4;
  if ( v4 )
  {
    if ( *v4 )
    {
      FormatMessageW(0x500u, v4, 0, 0, (LPWSTR)&Buffer, 0, a3);
    }
    else
    {
      Buffer = v4;
      v5 = 0LL;
    }
    LocalFree(v5);
  }
  return Buffer;
}
