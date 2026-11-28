/*
 * XREFs of sub_1C0064634 @ 0x1C0064634
 * Callers:
 *     sub_1C005441C @ 0x1C005441C (sub_1C005441C.c)
 *     sub_1C0063E78 @ 0x1C0063E78 (sub_1C0063E78.c)
 * Callees:
 *     sub_1C0065318 @ 0x1C0065318 (sub_1C0065318.c)
 */

__int64 __fastcall sub_1C0064634(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v7; // r9
  unsigned int v8; // eax
  struct _KEVENT *v9; // rcx
  unsigned int v10; // ebx

  if ( (*(_DWORD *)(a1 + 192) & 2) == 0 )
    return 3221225485LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 64), Executive, 0, 0, 0LL);
  LOBYTE(v7) = 1;
  v8 = sub_1C0065318(a1 + 56, a2, a3, v7);
  v9 = (struct _KEVENT *)(a1 + 64);
  v10 = v8;
  KeSetEvent(v9, 0, 0);
  KeLeaveCriticalRegion();
  return v10;
}
