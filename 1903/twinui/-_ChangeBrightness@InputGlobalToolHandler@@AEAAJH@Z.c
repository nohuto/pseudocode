/*
 * XREFs of ?_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z @ 0x18029B974
 * Callers:
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180299D9C (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBrightness@CBacklightController@@QEAAJE@Z @ 0x18029ACD4 (-SetBrightness@CBacklightController@@QEAAJE@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::_ChangeBrightness(InputGlobalToolHandler *this, int rotationDelta)
{
  CBacklightController *Myptr; // rcx
  int v3; // r8d
  unsigned __int8 v4; // dl
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !rotationDelta )
  {
    wil::details::in1diag3::Throw_Hr(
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
  v4 = v3;
  if ( v3 <= 0 )
    v4 = 0;
  v5 = CBacklightController::SetBrightness(Myptr, v4);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x141u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    v5);
  return v6;
}
