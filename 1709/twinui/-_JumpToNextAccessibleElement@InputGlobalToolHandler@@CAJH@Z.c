/*
 * XREFs of ?_JumpToNextAccessibleElement@InputGlobalToolHandler@@CAJH@Z @ 0x1802A6EAC
 * Callers:
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x1802A50D4 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x1802A5B70 (-IsNarratorOn@InputGlobalToolHandler@@SA_NXZ.c)
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z @ 0x1802A7178 (-_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::_JumpToNextAccessibleElement(int rotationDelta)
{
  unsigned __int16 v2; // dx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !rotationDelta )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(Exception, -2147024809);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x120u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      -2147024809);
    __debugbreak();
  }
  if ( !InputGlobalToolHandler::IsNarratorOn() )
    return 0LL;
  v2 = 39;
  if ( rotationDelta <= 0 )
    v2 = 37;
  v3 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x14u, v2);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x126u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    v3);
  return v4;
}
