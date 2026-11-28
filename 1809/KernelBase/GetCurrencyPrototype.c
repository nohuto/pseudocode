/*
 * XREFs of GetCurrencyPrototype @ 0x1800C48A8
 * Callers:
 *     SetLocaleInfoHelper @ 0x1800C5CB0 (SetLocaleInfoHelper.c)
 * Callees:
 *     FindCurrencyLocaleHashNode @ 0x1800CC070 (FindCurrencyLocaleHashNode.c)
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
