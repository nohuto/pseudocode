/*
 * XREFs of ?AddEntryFlags@CTravelEntry@@UEAAJK@Z @ 0x1800CFC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTravelEntry::AddEntryFlags(CTravelEntry *this, int a2)
{
  *((_DWORD *)this + 32) |= a2;
  return 0LL;
}
