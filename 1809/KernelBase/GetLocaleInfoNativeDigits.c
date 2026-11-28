/*
 * XREFs of GetLocaleInfoNativeDigits @ 0x1800C3990
 * Callers:
 *     GetLocaleInfoHelper @ 0x180039AE0 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetStringFromArrayInPool @ 0x18003D1F4 (GetStringFromArrayInPool.c)
 */

const wchar_t *__fastcall GetLocaleInfoNativeDigits(__int64 a1, __int64 a2)
{
  int i; // r8d
  _WORD *StringFromArrayInPool; // rax
  wchar_t *v6; // r10
  _WORD *v7; // r11
  const wchar_t *result; // rax

  for ( i = 0; i < 10; ++i )
  {
    StringFromArrayInPool = (_WORD *)GetStringFromArrayInPool(a2, *(_DWORD *)(a1 + 84), i);
    if ( *StringFromArrayInPool != 1 )
      break;
    *v7 = StringFromArrayInPool[1];
  }
  if ( i != 10 )
    return L"\n0123456789";
  *v6 = 10;
  result = v6;
  v6[11] = 0;
  return result;
}
