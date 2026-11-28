/*
 * XREFs of ??0CRibbonDeleteCommand@@QAE@W4RIBBON_DELETE_COMMAND_TYPE@@@Z @ 0x698E7823
 * Callers:
 *     _CPermanentDeleteCommand_CreateInstance@12 @ 0x698E7670 (_CPermanentDeleteCommand_CreateInstance@12.c)
 *     _CRibbonDeleteCommand_CreateInstance@12 @ 0x698E76D0 (_CRibbonDeleteCommand_CreateInstance@12.c)
 *     _CRecycleCommand_CreateInstance@12 @ 0x698E7730 (_CRecycleCommand_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall CRibbonDeleteCommand::CRibbonDeleteCommand(_DWORD *this, int a2)
{
  this[1] = 0;
  this[4] = a2;
  *this = &CRibbonDeleteCommand::`vftable'{for `CObjectWithSite'};
  this[2] = &CRibbonDeleteCommand::`vftable'{for `IExplorerCommand'};
  this[3] = 1;
  this[6] = 0;
  *((_BYTE *)this + 20) = a2 != 2;
  return this;
}
