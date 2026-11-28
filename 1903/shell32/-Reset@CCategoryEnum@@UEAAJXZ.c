/*
 * XREFs of ?Reset@CCategoryEnum@@UEAAJXZ @ 0x1800CE910
 * Callers:
 *     ?Reset@CCategoryEnum@@W7EAAJXZ @ 0x18011C410 (-Reset@CCategoryEnum@@W7EAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCategoryEnum::Reset(CCategoryEnum *this)
{
  *((_DWORD *)this + 42) = 0;
  return 0LL;
}
