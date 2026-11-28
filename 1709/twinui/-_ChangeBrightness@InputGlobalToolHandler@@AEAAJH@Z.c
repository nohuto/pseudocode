/*
 * XREFs of ?_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z @ 0x1802A6924
 * Callers:
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x1802A50D4 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBrightness@CBacklightController@@QEAAJE@Z @ 0x1802A5D34 (-SetBrightness@CBacklightController@@QEAAJE@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::_ChangeBrightness(InputGlobalToolHandler *this, int rotationDelta)
{
  CBacklightController *Myptr; // rcx
  int v3; // edx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !rotationDelta )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(Exception, -2147024809);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x134u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      -2147024809);
    __debugbreak();
  }
  Myptr = this->_backlightController._Myptr;
  if ( !Myptr )
    return 0LL;
  v3 = 5 * rotationDelta + Myptr->_bBrightness;
  if ( v3 >= 100 )
    v3 = 100;
  if ( v3 <= 0 )
    LOBYTE(v3) = 0;
  v4 = CBacklightController::SetBrightness(Myptr, v3);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x141u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    v4);
  return v5;
}
