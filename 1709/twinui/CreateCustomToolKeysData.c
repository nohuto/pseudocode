/*
 * XREFs of CreateCustomToolKeysData @ 0x18028C920
 * Callers:
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180291C08 (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180197DE8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18019AB60 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::wstring *__fastcall CreateCustomToolKeysData(std::wstring *result, const std::vector<int> *keys)
{
  char v3; // bp
  char v4; // di
  char v5; // si
  __int64 v6; // r9
  int *i; // rax
  int v9; // [rsp+20h] [rbp-B8h]
  wchar_t Buffer[64]; // [rsp+40h] [rbp-98h] BYREF

  v9 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  for ( i = keys->_Myfirst; i != keys->_Mylast; ++i )
  {
    if ( *i != 16 )
    {
      if ( *i == 17 )
      {
        v4 = 1;
        continue;
      }
      if ( *i == 18 )
      {
        v3 = 1;
        continue;
      }
      if ( *i <= 159 || *i > 161 )
      {
        v6 = (unsigned int)*i;
        continue;
      }
    }
    v5 = 1;
  }
  swprintf_s(Buffer, 0x40uLL, L"%d", v6, v9, -2LL, result);
  std::wstring::wstring(result, Buffer);
  if ( v3 )
    std::wstring::append(result, L"a");
  if ( v4 )
    std::wstring::append(result, L"c");
  if ( v5 )
    std::wstring::append(result, L"s");
  return result;
}
