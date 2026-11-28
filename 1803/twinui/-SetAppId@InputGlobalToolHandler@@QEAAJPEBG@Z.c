/*
 * XREFs of ?SetAppId@InputGlobalToolHandler@@QEAAJPEBG@Z @ 0x18020C928
 * Callers:
 *     ?_SetAppId@AppCustomizedMenuMap@@AEAAJPEBG@Z @ 0x180208D64 (-_SetAppId@AppCustomizedMenuMap@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180018210 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::SetAppId(void **this, unsigned __int16 *a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    std::wstring::assign(this + 18, a2);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x36C,
                           (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                           v2);
  }
  return 0LL;
}
