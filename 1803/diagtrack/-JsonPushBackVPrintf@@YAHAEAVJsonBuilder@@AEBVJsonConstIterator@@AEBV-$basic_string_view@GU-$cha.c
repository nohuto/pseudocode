/*
 * XREFs of ?JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBGPEAD@Z @ 0x180198534
 * Callers:
 *     ?OnError@JsonEventReaderBase@@MEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBGZZ @ 0x180197170 (-OnError@JsonEventReaderBase@@MEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$char_trait.c)
 *     ?JsonPushBackPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBGZZ @ 0x18019840C (-JsonPushBackPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$char.c)
 * Callees:
 *     _vsnwprintf @ 0x18000C2E4 (_vsnwprintf.c)
 *     _vscwprintf @ 0x18000C3A8 (_vscwprintf.c)
 *     ?JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x18019842C (-JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$.c)
 */

__int64 __fastcall JsonPushBackVPrintf(__int64 *a1, __int64 a2, __int64 a3, const wchar_t *a4, va_list ArgList)
{
  int v9; // eax
  size_t v10; // rbx
  char *v11; // rax

  v9 = vscwprintf(a4, ArgList);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = JsonPushBackReserve(a1, a2, a3, v9);
    vsnwprintf((wchar_t *)v11, v10, a4, ArgList);
  }
  return (unsigned int)v10;
}
