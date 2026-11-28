/*
 * XREFs of ??0CCritSecDelayInit@@QEAA@XZ @ 0x18003C85C
 * Callers:
 *     _dynamic_initializer_for__g_csSyncManagerCreate__ @ 0x180001660 (_dynamic_initializer_for__g_csSyncManagerCreate__.c)
 * Callees:
 *     memset_0 @ 0x180106E2E (memset_0.c)
 */

CCritSecDelayInit *__fastcall CCritSecDelayInit::CCritSecDelayInit(CCritSecDelayInit *this)
{
  CCritSecDelayInit *result; // rax

  memset_0(this, 0, 0x30uLL);
  result = this;
  *((_BYTE *)this + 48) = 0;
  return result;
}
