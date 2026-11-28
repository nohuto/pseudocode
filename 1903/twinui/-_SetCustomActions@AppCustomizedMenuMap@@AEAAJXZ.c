/*
 * XREFs of ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ @ 0x180297420
 * Callers:
 *     _lambda_5bfda6874bc41b40436779ddb0d98d7b_::operator() @ 0x18028FB18 (_lambda_5bfda6874bc41b40436779ddb0d98d7b_--operator().c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x180048D50 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x18027FCFC (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x18028F418 (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV?$vector@HV?$allocator@H@std@@@std@@00@Z @ 0x18029ADBC (-SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV-$vector@HV-$allocator@H@std@@@std@@00@Z.c)
 *     ?SetPerAppCustomActions@InputGlobalToolHandler@@QEAAJAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x18029AE54 (-SetPerAppCustomActions@InputGlobalToolHandler@@QEAAJAEBV-$map@V-$basic_string@GU-$char_traits@G.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::_SetCustomActions(AppCustomizedMenuMap *this)
{
  InputGlobalToolHandler *Ptr; // rcx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  Windows::Data::Input::RadialControllerActions configs; // [rsp+30h] [rbp-78h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]
  unsigned int v9; // [rsp+B0h] [rbp+8h]

  memset(&configs, 0, 24);
  configs.defaultActionIndex = -1;
  configs.defaultActionId = -1;
  memset(&configs.triggers, 0, sizeof(configs.triggers));
  try
  {
    Windows::Data::Input::RadialControllerActions::operator=(
      &configs,
      (const std::vector<unsigned int> *)&this->_settingsData);
    Ptr = this->_globalToolsHandler._Ptr;
  }
  catch ( ... )
  {
    v9 = wil::details::in1diag3::Return_CaughtException(
           retaddr,
           0x51Fu,
           "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
           (const char *)&configs.triggers.click);
    Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(&configs.triggers);
    std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&configs);
    return v9;
  }
  v3 = InputGlobalToolHandler::SetCustomActions(
         Ptr,
         &configs.triggers.right,
         &configs.triggers.left,
         &configs.triggers.click);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1313;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      v3);
    Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(&configs.triggers);
    std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&configs);
    return v4;
  }
  v3 = InputGlobalToolHandler::SetPerAppCustomActions(this->_globalToolsHandler._Ptr, &this->_settingsData.appTools);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1315;
    goto LABEL_6;
  }
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(&configs.triggers);
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&configs);
  return 0LL;
}
