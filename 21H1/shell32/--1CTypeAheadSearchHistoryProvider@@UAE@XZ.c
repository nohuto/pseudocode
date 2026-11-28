/*
 * XREFs of ??1CTypeAheadSearchHistoryProvider@@UAE@XZ @ 0x69CA8484
 * Callers:
 *     ??_ECTypeAheadSearchHistoryProvider@@UAEPAXI@Z @ 0x69CA84F0 (--_ECTypeAheadSearchHistoryProvider@@UAEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CTypeAheadSearchHistoryProvider::~CTypeAheadSearchHistoryProvider(LPVOID *this)
{
  CoTaskMemFree(this[6]);
  CoTaskMemFree(this[5]);
  CoTaskMemFree(this[4]);
  this[3] = (LPVOID)-1073741823;
}
