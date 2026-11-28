/*
 * XREFs of ?Reset@CACLMRU@@UEAAJXZ @ 0x1800D2CF0
 * Callers:
 *     ?Reset@CEnumUICommand@@W7EAAJXZ @ 0x1801249F0 (-Reset@CEnumUICommand@@W7EAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLMRU::Reset(CACLMRU *this)
{
  *((_DWORD *)this + 13) = 0;
  return 0LL;
}
