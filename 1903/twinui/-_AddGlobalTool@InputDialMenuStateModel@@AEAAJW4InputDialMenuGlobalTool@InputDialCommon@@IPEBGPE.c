/*
 * XREFs of ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180283F74
 * Callers:
 *     ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180281CF4 (-SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU-$IIterable@W4RadialControlle.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180053B00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x18027FAB4 (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18027FB9C (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z @ 0x180286D84 (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAU.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall InputDialMenuStateModel::_AddGlobalTool(
        InputDialMenuStateModel *this,
        unsigned int tool,
        UINT resourceID,
        const wchar_t *icon,
        std::vector<InputDialMenuItem> *globalTools)
{
  const char *v8; // r9
  const char *v10; // r9
  InputDialToolInfo info; // [rsp+30h] [rbp-338h] BYREF
  InputDialMenuItem menuItem; // [rsp+80h] [rbp-2E8h] BYREF
  WCHAR toolTitle[264]; // [rsp+130h] [rbp-238h] BYREF
  void *retaddr; // [rsp+368h] [rbp+0h]

  memset_0(toolTitle, 0, 0x208uLL);
  if ( !LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, resourceID, toolTitle, 260) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x5Cu,
             "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
             v8);
  try
  {
    info.Id = tool;
    std::wstring::wstring(&info.IconText, icon);
    std::wstring::wstring(&info.Text, toolTitle);
    InputDialMenuItem::InputDialMenuItem(&menuItem, &info);
    std::vector<InputDialMenuItem>::push_back(globalTools, &menuItem);
    InputDialMenuItem::~InputDialMenuItem(&menuItem);
    std::wstring::_Tidy(&info.Text, 1, 0LL);
    std::wstring::_Tidy(&info.IconText, 1, 0LL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x64u,
                           "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                           v10);
  }
  return 0LL;
}
