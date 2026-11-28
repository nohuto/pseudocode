/*
 * XREFs of sub_140026FA0 @ 0x140026FA0
 * Callers:
 *     sub_140026490 @ 0x140026490 (sub_140026490.c)
 *     sub_140026DC0 @ 0x140026DC0 (sub_140026DC0.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_140026FA0(PRTL_CRITICAL_SECTION CriticalSection, unsigned int a2)
{
  __int64 v2; // rdi
  _QWORD *LockSemaphore; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // rdx

  v2 = a2;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 24LL, &unk_14008BAE0, a2);
  }
  RtlEnterCriticalSection(CriticalSection);
  *((_DWORD *)CriticalSection[1].OwningThread + v2) = 0;
  while ( 1 )
  {
    LockSemaphore = CriticalSection[1].LockSemaphore;
    v5 = (_QWORD *)LockSemaphore[3 * v2 + 2];
    v6 = &LockSemaphore[3 * v2];
    if ( !v5 )
      break;
    v6[2] = v5[2];
    HeapFree(NtCurrentPeb()->ProcessHeap, 0, v5);
  }
  *v6 = 0LL;
  v6[1] = 0LL;
  v6[2] = 0LL;
  RtlLeaveCriticalSection(CriticalSection);
  return 0LL;
}
