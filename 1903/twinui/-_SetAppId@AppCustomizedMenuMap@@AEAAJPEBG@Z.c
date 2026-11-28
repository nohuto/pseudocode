/*
 * XREFs of ?_SetAppId@AppCustomizedMenuMap@@AEAAJPEBG@Z @ 0x180297350
 * Callers:
 *     ?LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x180292340 (-LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180053B30 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?SetAppId@InputGlobalToolHandler@@QEAAJPEBG@Z @ 0x18029AC74 (-SetAppId@InputGlobalToolHandler@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall AppCustomizedMenuMap::_SetAppId(AppCustomizedMenuMap *this, const wchar_t *appId)
{
  const char *v4; // r9
  const wchar_t *v5; // rdx
  InputGlobalToolHandler *Ptr; // rcx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x41Au,
    "_SetAppId: appId=%ws",
    appId);
  try
  {
    std::wstring::assign(&this->_appId, appId);
    v5 = appId;
    Ptr = this->_globalToolsHandler._Ptr;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x41Fu,
                           "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           v4);
  }
  v7 = InputGlobalToolHandler::SetAppId(Ptr, v5);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x421u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    v7);
  return v8;
}
