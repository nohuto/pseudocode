/*
 * XREFs of ?Init@InputDialMenuStateModel@@QEAAJXZ @ 0x180051A70
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x180028F4C (--0CInputDialExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800517B4 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$make_shared@VInputGlobalToolHandler@@@std@@YA?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ @ 0x180051B3C (--$make_shared@VInputGlobalToolHandler@@@std@@YA-AV-$shared_ptr@VInputGlobalToolHandler@@@0@XZ.c)
 *     ?Initialize@AppCustomizedMenuMap@@QEAAJV?$shared_ptr@VInputGlobalToolHandler@@@std@@@Z @ 0x18005275C (-Initialize@AppCustomizedMenuMap@@QEAAJV-$shared_ptr@VInputGlobalToolHandler@@@std@@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::Init(InputDialMenuStateModel *this)
{
  InputGlobalToolHandler *Ptr; // r9
  std::_Ref_count_base *Rep; // rcx
  InputGlobalToolHandler *v4; // rax
  std::shared_ptr<InputGlobalToolHandler> *v5; // rax
  int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  HRESULT v10; // r9d
  unsigned int v11; // edx
  std::shared_ptr<InputGlobalToolHandler> temp; // [rsp+28h] [rbp-30h] BYREF
  std::shared_ptr<InputGlobalToolHandler> v13; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x31u,
    "Init",
    -2LL);
  std::make_shared<InputGlobalToolHandler>(&temp);
  Ptr = temp._Ptr;
  if ( temp._Ptr )
  {
    Rep = this->_globalToolsHandler._Rep;
    this->_globalToolsHandler._Rep = temp._Rep;
    temp._Rep = Rep;
    v4 = this->_globalToolsHandler._Ptr;
    this->_globalToolsHandler._Ptr = Ptr;
    temp._Ptr = v4;
    std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v13, &this->_globalToolsHandler);
    v6 = AppCustomizedMenuMap::Initialize(&this->_appCustomizedMenuMap, v5);
    v8 = v6;
    if ( v6 >= 0 )
    {
      this->_callbackCallingContext = SHTaskPoolGetUniqueContext(v7);
      v8 = 0;
      goto LABEL_4;
    }
    v10 = v6;
    v11 = 56;
  }
  else
  {
    v8 = -2147024882;
    v10 = -2147024882;
    v11 = 52;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    v10);
LABEL_4:
  if ( temp._Rep )
    std::_Ref_count_base::_Decref(temp._Rep);
  return v8;
}
