/*
 * XREFs of ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ @ 0x1802A2650
 * Callers:
 *     _lambda_50480b72107e79803bd9de45e538a971_::operator() @ 0x18029ADA0 (_lambda_50480b72107e79803bd9de45e538a971_--operator().c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800883FC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x18028B618 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x18029A340 (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV?$vector@HV?$allocator@H@std@@@std@@00@Z @ 0x1802A5DE8 (-SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV-$vector@HV-$allocator@H@std@@@std@@00@Z.c)
 *     ?SetPerAppCustomActions@InputGlobalToolHandler@@QEAAJAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x1802A5E78 (-SetPerAppCustomActions@InputGlobalToolHandler@@QEAAJAEBV-$map@V-$basic_string@GU-$char_traits@G.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::_SetCustomActions(AppCustomizedMenuMap *this)
{
  const char *v2; // r9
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
  }
  catch ( ... )
  {
    v9 = wil::details::in1diag3::Return_CaughtException(
           retaddr,
           0x528u,
           "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
           v2);
    Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(&configs.triggers);
    std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&configs);
    return v9;
  }
  v3 = InputGlobalToolHandler::SetCustomActions(
         this->_globalToolsHandler._Ptr,
         &configs.triggers.right,
         &configs.triggers.left,
         &configs.triggers.click);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1322;
LABEL_6:
    wil::details::in1diag3::Return_Hr_NoOriginate(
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
    v5 = 1324;
    goto LABEL_6;
  }
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(&configs.triggers);
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&configs);
  return 0LL;
}
