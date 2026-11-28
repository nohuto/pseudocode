/*
 * XREFs of ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z @ 0x1802A7178
 * Callers:
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x1802A4D84 (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 *     ?_JumpToNextAccessibleElement@InputGlobalToolHandler@@CAJH@Z @ 0x1802A6EAC (-_JumpToNextAccessibleElement@InputGlobalToolHandler@@CAJH@Z.c)
 *     ?_NavigateNextPage@InputGlobalToolHandler@@CAJH@Z @ 0x1802A6F44 (-_NavigateNextPage@InputGlobalToolHandler@@CAJH@Z.c)
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x1802A775C (-_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::_SendKeyboardKeyCombo(unsigned __int16 vk1, unsigned __int16 vk2)
{
  const char *v4; // r9
  tagINPUT input[4]; // [rsp+20h] [rbp-59h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  memset_0(input, 0, sizeof(input));
  input[0].mi.dy = 0;
  input[1].mi.dy = 0;
  input[0].type = 1;
  input[1].type = 1;
  input[2].type = 1;
  input[3].type = 1;
  input[0].ki.wVk = vk1;
  input[1].ki.wVk = vk2;
  input[2].ki.wVk = vk2;
  input[2].mi.dy = 2;
  input[3].ki.wVk = vk1;
  input[3].mi.dy = 2;
  if ( SendInput(4u, input, 40) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x8Eu,
             "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
             v4);
}
