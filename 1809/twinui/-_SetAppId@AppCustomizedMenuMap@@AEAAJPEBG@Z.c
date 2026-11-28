/*
 * XREFs of ?_SetAppId@AppCustomizedMenuMap@@AEAAJPEBG@Z @ 0x18027A4A4
 * Callers:
 *     ?LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x18027528C (-LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180044030 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18005CCC8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800AA8D0 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??1SRWExclusiveLock@@QEAA@XZ @ 0x1800AA9CC (--1SRWExclusiveLock@@QEAA@XZ.c)
 *     ?SetAppId@InputGlobalToolHandler@@QEAAJPEBG@Z @ 0x18027DE04 (-SetAppId@InputGlobalToolHandler@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::_SetAppId(RTL_SRWLOCK *this, unsigned __int16 *a2)
{
  const char *v4; // r9
  const unsigned __int16 *v5; // rdx
  InputGlobalToolHandler *Ptr; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v11; // [rsp+50h] [rbp+8h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x54Au,
    "_SetAppId: appId=%ws",
    a2);
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v11, this + 28);
  try
  {
    std::wstring::assign(&this[29], a2);
    SRWExclusiveLock::~SRWExclusiveLock(&v11);
    v5 = a2;
    Ptr = (InputGlobalToolHandler *)this[36].Ptr;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x550,
                           (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           v4);
  }
  v7 = InputGlobalToolHandler::SetAppId(Ptr, v5);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x552,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
