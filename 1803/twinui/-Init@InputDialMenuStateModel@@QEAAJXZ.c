/*
 * XREFs of ?Init@InputDialMenuStateModel@@QEAAJXZ @ 0x1801F21D8
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x1801E5798 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18001FFD0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VInputGlobalToolHandler@@@std@@YA?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ @ 0x1801F004C (--$make_shared@VInputGlobalToolHandler@@@std@@YA-AV-$shared_ptr@VInputGlobalToolHandler@@@0@XZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x1801F03D0 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?Initialize@AppCustomizedMenuMap@@QEAAJV?$shared_ptr@VInputGlobalToolHandler@@@std@@@Z @ 0x180203768 (-Initialize@AppCustomizedMenuMap@@QEAAJV-$shared_ptr@VInputGlobalToolHandler@@@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::Init(InputDialMenuStateModel *this)
{
  __int64 v2; // r9
  unsigned int v3; // ebx
  __int64 v4; // r9
  __int64 v5; // rdx
  std::_Ref_count_base *v6; // rcx
  __int64 v7; // rax
  _QWORD *v8; // rax
  int v9; // eax
  __int64 v11; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v12; // [rsp+30h] [rbp-28h]
  _QWORD v13[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x31u,
    "Init",
    -2LL);
  std::make_shared<InputGlobalToolHandler>(&v11);
  v2 = v11;
  if ( !v11 )
  {
    v3 = -2147024882;
    v4 = 2147942414LL;
    v5 = 52LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)v4);
    goto LABEL_7;
  }
  v6 = (std::_Ref_count_base *)*((_QWORD *)this + 43);
  *((_QWORD *)this + 43) = v12;
  v12 = v6;
  v7 = *((_QWORD *)this + 42);
  *((_QWORD *)this + 42) = v2;
  v11 = v7;
  v8 = std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
         v13,
         (__int64 *)this + 42);
  v9 = AppCustomizedMenuMap::Initialize((char *)this + 8, v8);
  v3 = v9;
  if ( v9 < 0 )
  {
    v4 = (unsigned int)v9;
    v5 = 56LL;
    goto LABEL_5;
  }
  *((_DWORD *)this + 312) = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  v3 = 0;
LABEL_7:
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return v3;
}
