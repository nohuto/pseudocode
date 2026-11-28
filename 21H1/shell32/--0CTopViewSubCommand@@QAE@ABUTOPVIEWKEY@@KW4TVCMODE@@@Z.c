/*
 * XREFs of ??0CTopViewSubCommand@@QAE@ABUTOPVIEWKEY@@KW4TVCMODE@@@Z @ 0x69AE0F45
 * Callers:
 *     ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AAEJXZ @ 0x69AE3084 (-_EnsureCommandDPA@CTopViewCommandEnumerator@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall CTopViewSubCommand::CTopViewSubCommand(_DWORD *this, const void *a2, int a3, int a4)
{
  _DWORD *result; // eax

  this[1] = 0;
  qmemcpy(this + 4, a2, 0x20u);
  this[12] = a3;
  this[13] = a4;
  result = this;
  *this = &CTopViewSubCommand::`vftable'{for `CObjectWithSite'};
  this[2] = &CTopViewSubCommand::`vftable'{for `IExplorerCommand'};
  this[3] = 1;
  return result;
}
