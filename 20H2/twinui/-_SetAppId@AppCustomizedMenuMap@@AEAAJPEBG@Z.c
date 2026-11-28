/*
 * XREFs of ?_SetAppId@AppCustomizedMenuMap@@AEAAJPEBG@Z @ 0x180262C5C
 * Callers:
 *     ?LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x18025DAE0 (-LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180047B40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180064D90 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?SetAppId@InputGlobalToolHandler@@QEAAJPEBG@Z @ 0x18026E044 (-SetAppId@InputGlobalToolHandler@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall AppCustomizedMenuMap::_SetAppId(AppCustomizedMenuMap *this, unsigned __int16 *a2)
{
  const char *v4; // r9
  const unsigned __int16 *v5; // rdx
  InputGlobalToolHandler *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x41Au,
    "_SetAppId: appId=%ws",
    a2);
  try
  {
    std::wstring::assign((char *)this + 216, a2);
    v5 = a2;
    v6 = (InputGlobalToolHandler *)*((_QWORD *)this + 33);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x41F,
                           (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           v4);
  }
  v7 = InputGlobalToolHandler::SetAppId(v6, v5);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x421,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
