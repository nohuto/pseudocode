/*
 * XREFs of ?_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x180296F50
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1802946DC (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x180048D50 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x18027FCFC (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x18028F418 (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall AppCustomizedMenuMap::_IsActionInDefaultTools(
        AppCustomizedMenuMap *this,
        InputDialCommon::InputDialMenuGlobalTool action)
{
  const char *v2; // r9
  unsigned __int64 v3; // rax
  __int64 v4; // rcx
  unsigned int v5; // ebx
  char v6; // di
  Windows::Data::Input::RadialControllerActions configs; // [rsp+30h] [rbp-78h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    v5 = 0;
    v6 = 0;
    memset(&configs, 0, 24);
    configs.defaultActionIndex = -1;
    configs.defaultActionId = -1;
    memset(&configs.triggers, 0, sizeof(configs.triggers));
    Windows::Data::Input::RadialControllerActions::operator=(
      &configs,
      (const std::vector<unsigned int> *)&this->_settingsData);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      0x661u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      v2);
    v5 = 0;
    v6 = 0;
  }
  v3 = configs.actions._Mylast - configs.actions._Myfirst;
  if ( v3 )
  {
    v4 = 0LL;
    while ( configs.actions._Myfirst[v4] != 8 )
    {
      v4 = ++v5;
      if ( v5 >= v3 )
        goto LABEL_8;
    }
    v6 = 1;
  }
LABEL_8:
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(&configs.triggers);
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&configs);
  return v6;
}
