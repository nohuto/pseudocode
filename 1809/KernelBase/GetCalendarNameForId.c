/*
 * XREFs of GetCalendarNameForId @ 0x1800C4300
 * Callers:
 *     SetCalendarInfoW @ 0x1800C5A00 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x1800C5CB0 (SetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall GetCalendarNameForId(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx

  v1 = a1 - 1;
  if ( !v1 )
    return L"Gregorian";
  v2 = v1 - 2;
  if ( !v2 )
    return L"Japanese";
  v3 = v2 - 1;
  if ( !v3 )
    return L"Taiwan";
  v4 = v3 - 1;
  if ( !v4 )
    return L"Korean";
  v5 = v4 - 1;
  if ( !v5 )
    return L"Hijri";
  v6 = v5 - 1;
  if ( !v6 )
    return L"Thai";
  v7 = v6 - 1;
  if ( !v7 )
    return L"Hebrew";
  v8 = v7 - 14;
  if ( !v8 )
    return L"Persian";
  if ( v8 == 1 )
    return L"UmAlQura";
  return 0LL;
}
