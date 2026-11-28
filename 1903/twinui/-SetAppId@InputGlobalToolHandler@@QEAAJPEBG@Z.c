/*
 * XREFs of ?SetAppId@InputGlobalToolHandler@@QEAAJPEBG@Z @ 0x18029AC74
 * Callers:
 *     ?_SetAppId@AppCustomizedMenuMap@@AEAAJPEBG@Z @ 0x180297350 (-_SetAppId@AppCustomizedMenuMap@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180053B30 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::SetAppId(InputGlobalToolHandler *this, const wchar_t *appId)
{
  std::wstring *p_appId; // rcx
  const char *v3; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_appId = &this->_appId;
  try
  {
    std::wstring::assign(p_appId, appId);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x36Cu,
                           "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                           v3);
  }
  return result;
}
