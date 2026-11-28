/*
 * XREFs of GetCurrencyPrototype @ 0x1800CAA28
 * Callers:
 *     SetLocaleInfoHelper @ 0x1800CBBA8 (SetLocaleInfoHelper.c)
 * Callees:
 *     FindCurrencyLocaleHashNode @ 0x1800D20EC (FindCurrencyLocaleHashNode.c)
 */

__int64 __fastcall GetCurrencyPrototype(wchar_t *String2, __int64 a2)
{
  __int64 v4; // rax

  if ( a2
    && (v4 = *(_QWORD *)(a2 + 48)) != 0
    && !_wcsicmp(String2, (const wchar_t *)(*(_QWORD *)(a2 + 56) + 2LL + 2LL * *(unsigned int *)(v4 + 160))) )
  {
    return a2;
  }
  else
  {
    return FindCurrencyLocaleHashNode(String2);
  }
}
