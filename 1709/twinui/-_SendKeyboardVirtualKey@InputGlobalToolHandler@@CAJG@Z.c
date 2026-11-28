/*
 * XREFs of ?_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z @ 0x1802A7238
 * Callers:
 *     ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z @ 0x1802A6264 (-_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z.c)
 *     ?_AppSwitchRotate@InputGlobalToolHandler@@AEAAJH@Z @ 0x1802A633C (-_AppSwitchRotate@InputGlobalToolHandler@@AEAAJH@Z.c)
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x1802A69C8 (-_ChangeVolume@InputGlobalToolHandler@@CAJH@Z.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::_SendKeyboardVirtualKey(unsigned __int16 vk)
{
  const char *v2; // r9
  tagINPUT input[2]; // [rsp+20h] [rbp-58h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  memset_0(input, 0, sizeof(input));
  input[0].mi.dy = 0;
  input[0].ki.wVk = vk;
  input[0].type = 1;
  input[1].type = 1;
  input[1].ki.wVk = vk;
  input[1].mi.dy = 2;
  if ( SendInput(2u, input, 40) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x72u,
             "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
             v2);
}
