/*
 * XREFs of sub_140026AC0 @ 0x140026AC0
 * Callers:
 *     sub_140026490 @ 0x140026490 (sub_140026490.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 */

__int64 __fastcall sub_140026AC0(PRTL_CRITICAL_SECTION CriticalSection, unsigned int a2, __int64 a3)
{
  __int64 v4; // rdi
  _DWORD *v6; // rcx
  char *v7; // rdx
  _QWORD *v8; // r8
  _QWORD *v9; // r8

  v4 = a2;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 21LL, &unk_14008BAE0, a2);
  }
  RtlEnterCriticalSection(CriticalSection);
  v6 = (char *)CriticalSection[1].OwningThread + 4 * v4;
  if ( *v6 )
  {
    if ( (*(_BYTE *)(a3 + 8) & 2) != 0 )
    {
      --*v6;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055CC4(
          *((_QWORD *)off_1400A5178 + 2),
          22LL,
          &unk_14008BAE0,
          (unsigned int)v4,
          *((_DWORD *)CriticalSection[1].OwningThread + v4));
      }
      v7 = (char *)CriticalSection[1].LockSemaphore + 24 * v4;
      if ( *((_DWORD *)CriticalSection[1].OwningThread + v4) )
      {
        v9 = (_QWORD *)*((_QWORD *)v7 + 2);
        *(_OWORD *)v7 = *(_OWORD *)v9;
        *((_QWORD *)v7 + 2) = v9[2];
        HeapFree(NtCurrentPeb()->ProcessHeap, 0, v9);
        goto LABEL_21;
      }
    }
    else
    {
      *v6 = 0;
      while ( 1 )
      {
        v7 = (char *)CriticalSection[1].LockSemaphore + 24 * v4;
        v8 = (_QWORD *)*((_QWORD *)v7 + 2);
        if ( !v8 )
          break;
        *((_QWORD *)v7 + 2) = v8[2];
        HeapFree(NtCurrentPeb()->ProcessHeap, 0, v8);
      }
    }
    *(_QWORD *)v7 = 0LL;
    *((_QWORD *)v7 + 1) = 0LL;
    *((_QWORD *)v7 + 2) = 0LL;
  }
  else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
         && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
         && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 23LL, &unk_14008BAE0, (unsigned int)v4);
  }
LABEL_21:
  RtlLeaveCriticalSection(CriticalSection);
  return 0LL;
}
