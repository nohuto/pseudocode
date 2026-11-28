/*
 * XREFs of ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1801F4DF4
 * Callers:
 *     ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1801F2F0C (-SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU-$IIterable@W4RadialControlle.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180023E0C (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800D4240 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x1801F05BC (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1801F083C (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z @ 0x1801F7B44 (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAU.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall InputDialMenuStateModel::_AddGlobalTool(__int64 a1, int a2, UINT a3, void *a4, __int64 a5)
{
  const char *v8; // r9
  const char *v10; // r9
  int v11; // [rsp+30h] [rbp-338h] BYREF
  void *v12[4]; // [rsp+38h] [rbp-330h] BYREF
  void *v13[5]; // [rsp+58h] [rbp-310h] BYREF
  void *v14[22]; // [rsp+80h] [rbp-2E8h] BYREF
  WCHAR Buffer[264]; // [rsp+130h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+0h]

  memset_0(Buffer, 0, 0x208uLL);
  if ( !LoadStringW((HINSTANCE)&_ImageBase, a3, Buffer, 260) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x5B,
             (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
             v8);
  try
  {
    v11 = a2;
    std::wstring::wstring((__int64)v12, a4);
    std::wstring::wstring((__int64)v13, Buffer);
    InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v14, (const struct InputDialToolInfo *)&v11);
    std::vector<InputDialMenuItem>::push_back(a5, v14);
    InputDialMenuItem::~InputDialMenuItem(v14);
    std::wstring::_Tidy(v13, 1, 0LL);
    std::wstring::_Tidy(v12, 1, 0LL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x63,
                           (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                           v10);
  }
  return 0LL;
}
