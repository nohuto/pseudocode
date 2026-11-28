/*
 * XREFs of ?Init@InputDialMenuStateModel@@QEAAJXZ @ 0x1800593D8
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x18005A1B4 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800458F4 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?Initialize@AppCustomizedMenuMap@@QEAAJV?$shared_ptr@VInputGlobalToolHandler@@@std@@@Z @ 0x180058E44 (-Initialize@AppCustomizedMenuMap@@QEAAJV-$shared_ptr@VInputGlobalToolHandler@@@std@@@Z.c)
 *     ??$make_shared@VInputGlobalToolHandler@@@std@@YA?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ @ 0x180059344 (--$make_shared@VInputGlobalToolHandler@@@std@@YA-AV-$shared_ptr@VInputGlobalToolHandler@@@0@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::Init(InputDialMenuStateModel *this)
{
  __int64 v2; // r9
  std::_Ref_count_base *v3; // rcx
  __int64 v4; // rax
  __int64 *v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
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
  if ( v11 )
  {
    v3 = (std::_Ref_count_base *)*((_QWORD *)this + 43);
    *((_QWORD *)this + 43) = v12;
    v12 = v3;
    v4 = *((_QWORD *)this + 42);
    *((_QWORD *)this + 42) = v2;
    v11 = v4;
    v5 = std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(v13, (__int64 *)this + 42);
    v6 = AppCustomizedMenuMap::Initialize((_QWORD *)this + 1, v5);
    v7 = v6;
    if ( v6 >= 0 )
    {
      *((_DWORD *)this + 312) = SHTaskPoolGetUniqueContext();
      v7 = 0;
      goto LABEL_4;
    }
    v9 = (unsigned int)v6;
    v10 = 56LL;
  }
  else
  {
    v7 = -2147024882;
    v9 = 2147942414LL;
    v10 = 52LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)v9);
LABEL_4:
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return v7;
}
