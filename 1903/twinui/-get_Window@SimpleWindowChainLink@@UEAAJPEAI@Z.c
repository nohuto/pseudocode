/*
 * XREFs of ?get_Window@SimpleWindowChainLink@@UEAAJPEAI@Z @ 0x1800925C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SimpleWindowChainLink::get_Window(SimpleWindowChainLink *this, unsigned int *window)
{
  *window = *(_DWORD *)this->gapA0;
  return 0LL;
}
