/*
 * XREFs of ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18028F77C
 * Callers:
 *     ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18028D8D0 (-SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU-$IIterable@W4RadialControlle.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180087CFC (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180197DE8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x18028B408 (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18028B4D4 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z @ 0x18029234C (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAU.c)
 */

// Hidden C++ exception states: #wind=3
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
  if ( !LoadStringW((HINSTANCE)&LInf, resourceID, toolTitle, 260) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x5Bu,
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
                           0x63u,
                           "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                           v10);
  }
  return 0LL;
}
