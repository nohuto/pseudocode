/*
 * XREFs of ?SetAppId@InputGlobalToolHandler@@QEAAJPEBG@Z @ 0x1802A5CD8
 * Callers:
 *     ?_SetAppId@AppCustomizedMenuMap@@AEAAJPEBG@Z @ 0x1802A2588 (-_SetAppId@AppCustomizedMenuMap@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180087F18 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::SetAppId(InputGlobalToolHandler *this, const wchar_t *appId)
{
  const char *v2; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    std::wstring::assign(&this->_appId, appId);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x36Cu,
                           "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                           v2);
  }
  return 0LL;
}
