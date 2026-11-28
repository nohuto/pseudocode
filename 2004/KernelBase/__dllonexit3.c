/*
 * XREFs of __dllonexit3 @ 0x180048FE0
 * Callers:
 *     <none>
 * Callees:
 *     _dllonexit3_nolock @ 0x18004903C (_dllonexit3_nolock.c)
 */

__int64 __fastcall _dllonexit3(PVOID Pointer)
{
  __int64 v2; // rbx

  RtlEnterCriticalSection(&CrtLock_Exit);
  v2 = dllonexit3_nolock(Pointer);
  RtlLeaveCriticalSection(&CrtLock_Exit);
  return v2;
}
