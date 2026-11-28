/*
 * XREFs of ??0CCritSecDelayInit@@QEAA@XZ @ 0x1800A22FC
 * Callers:
 *     _dynamic_initializer_for__g_csSyncManagerCreate__ @ 0x1800026B0 (_dynamic_initializer_for__g_csSyncManagerCreate__.c)
 * Callees:
 *     <none>
 */

CCritSecDelayInit *__fastcall CCritSecDelayInit::CCritSecDelayInit(CCritSecDelayInit *this)
{
  CCritSecDelayInit *result; // rax

  result = this;
  *(_OWORD *)this = 0LL;
  *((_OWORD *)this + 1) = 0LL;
  *((_OWORD *)this + 2) = 0LL;
  *((_BYTE *)this + 48) = 0;
  return result;
}
