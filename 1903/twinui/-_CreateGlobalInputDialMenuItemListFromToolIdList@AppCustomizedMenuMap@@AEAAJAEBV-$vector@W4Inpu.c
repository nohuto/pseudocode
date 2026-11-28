/*
 * XREFs of ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x180294D30
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180291684 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802954C8 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180053B00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x18027FAB4 (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18027FB9C (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z @ 0x180286D84 (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAU.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(
        AppCustomizedMenuMap *this,
        const std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *globalToolIds,
        std::vector<InputDialMenuItem> *globalTools)
{
  unsigned int *Myfirst; // rbx
  InputDialCommon::InputDialMenuGlobalTool *Mylast; // r14
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  UINT v10; // edi
  const wchar_t *v11; // rsi
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  const char *v15; // r9
  const char *v17; // r9
  InputDialToolInfo info; // [rsp+30h] [rbp-338h] BYREF
  InputDialMenuItem menuItem; // [rsp+80h] [rbp-2E8h] BYREF
  WCHAR toolTitle[264]; // [rsp+130h] [rbp-238h] BYREF
  void *retaddr; // [rsp+368h] [rbp+0h]

  Myfirst = (unsigned int *)globalToolIds->_Myfirst;
  Mylast = globalToolIds->_Mylast;
  while ( Myfirst != (unsigned int *)Mylast )
  {
    v6 = *Myfirst;
    if ( (int)*Myfirst > 5 )
    {
      v12 = v6 - 6;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            if ( v14 != 1 )
            {
LABEL_20:
              InputDial::InputDialTraceProvider::Info(
                "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                "na",
                0x630u,
                "CreateGlobalInputDialMenuItemListFromToolId: Adding incorrect Tool");
              goto LABEL_27;
            }
            v10 = 13306;
            v11 = (const wchar_t *)&unk_180534754;
          }
          else
          {
            v10 = 13310;
            v11 = (const wchar_t *)&unk_1805346B0;
          }
        }
        else
        {
          v10 = 13309;
          v11 = (const wchar_t *)&unk_1805346AC;
        }
      }
      else
      {
        v10 = 13308;
        v11 = (const wchar_t *)&unk_18053475C;
      }
    }
    else if ( v6 == 5 )
    {
      v10 = 13304;
      v11 = &icon;
    }
    else if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            if ( v9 != 1 )
              goto LABEL_20;
            v10 = 13303;
            v11 = &word_1805346A4;
          }
          else
          {
            v10 = 13307;
            v11 = (const wchar_t *)&unk_180534758;
          }
        }
        else
        {
          v10 = 13305;
          v11 = &word_18053474C;
        }
      }
      else
      {
        v10 = 13301;
        v11 = &word_1805346A0;
      }
    }
    else
    {
      v10 = 13302;
      v11 = &word_18053469C;
    }
    memset_0(toolTitle, 0, 0x208uLL);
    if ( !LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, v10, toolTitle, 260) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x637u,
               "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
               v15);
    try
    {
      info.Id = *Myfirst;
      std::wstring::wstring(&info.IconText, v11);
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
                             0x63Fu,
                             "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                             v17);
    }
LABEL_27:
    ++Myfirst;
  }
  return 0LL;
}
