/*
 * XREFs of ?RemoveEntryFlags@CTravelEntry@@UEAAJK@Z @ 0x1800CF8D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTravelEntry::RemoveEntryFlags(CTravelEntry *this, int a2)
{
  __int64 result; // rax

  result = 0LL;
  *((_DWORD *)this + 32) &= ~a2;
  return result;
}
