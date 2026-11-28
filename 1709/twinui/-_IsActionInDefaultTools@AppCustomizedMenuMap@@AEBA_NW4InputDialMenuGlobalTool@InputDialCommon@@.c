/*
 * XREFs of ?_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1802A1F80
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18029F928 (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800883FC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x18028B618 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x18029A340 (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall AppCustomizedMenuMap::_IsActionInDefaultTools(
        AppCustomizedMenuMap *this,
        InputDialCommon::InputDialMenuGlobalTool action)
{
  unsigned int v2; // ebx
  char v3; // di
  const char *v4; // r9
  unsigned __int64 v5; // rax
  __int64 v6; // rcx
  Windows::Data::Input::RadialControllerActions configs; // [rsp+30h] [rbp-78h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]

  v2 = 0;
  v3 = 0;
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
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      0x66Au,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      v4);
    v2 = 0;
    v3 = 0;
  }
  v5 = configs.actions._Mylast - configs.actions._Myfirst;
  if ( v5 )
  {
    v6 = 0LL;
    while ( configs.actions._Myfirst[v6] != 8 )
    {
      v6 = ++v2;
      if ( v2 >= v5 )
        goto LABEL_8;
    }
    v3 = 1;
  }
LABEL_8:
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(&configs.triggers);
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&configs);
  return v3;
}
