/*
 * XREFs of sub_140029F20 @ 0x140029F20
 * Callers:
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 *     sub_140010FA0 @ 0x140010FA0 (sub_140010FA0.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     pfns @ 0x1400138A0 (pfns.c)
 *     sub_140014670 @ 0x140014670 (sub_140014670.c)
 *     sub_140014BC0 @ 0x140014BC0 (sub_140014BC0.c)
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_140022A10 @ 0x140022A10 (sub_140022A10.c)
 *     sub_140023990 @ 0x140023990 (sub_140023990.c)
 *     sub_140023AF0 @ 0x140023AF0 (sub_140023AF0.c)
 *     sub_14002C240 @ 0x14002C240 (sub_14002C240.c)
 *     sub_14002D060 @ 0x14002D060 (sub_14002D060.c)
 *     sub_14002FC20 @ 0x14002FC20 (sub_14002FC20.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 */

__int64 __fastcall sub_140029F20(PRTL_CRITICAL_SECTION CriticalSection, unsigned int a2, __int64 a3, _BYTE *a4)
{
  __int64 v6; // r13
  unsigned int v8; // edi
  _BYTE *v9; // rsi
  __int64 v10; // rcx
  char *LockSemaphore; // rax
  char *v12; // r15
  DWORD LastError; // eax
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r9
  _QWORD *v17; // rax
  _BYTE v19[24]; // [rsp+38h] [rbp-40h] BYREF

  v6 = a2;
  v8 = 0;
  memset(v19, 0, sizeof(v19));
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 16LL, &unk_14008BAE0, a2);
  }
  RtlEnterCriticalSection(CriticalSection);
  if ( !SetEvent(CriticalSection[1].DebugInfo) )
  {
    LastError = GetLastError();
    v8 = LastError;
    v14 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 2) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_36;
    }
    v15 = 17LL;
    v16 = LastError;
    goto LABEL_23;
  }
  ++*((_DWORD *)CriticalSection[1].OwningThread + v6);
  v9 = v19;
  if ( a4 )
    v9 = a4;
  if ( (*(_BYTE *)(a3 + 8) & 2) != 0 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055CC4(
        *((_QWORD *)off_1400A5178 + 2),
        18LL,
        &unk_14008BAE0,
        (unsigned int)v6,
        *((_DWORD *)CriticalSection[1].OwningThread + v6));
    }
    v10 = 24 * v6;
    v12 = (char *)CriticalSection[1].LockSemaphore + 24 * v6;
    if ( *((_DWORD *)CriticalSection[1].OwningThread + v6) == 1 )
    {
      *(_OWORD *)v12 = *(_OWORD *)v9;
      *((_QWORD *)v12 + 2) = *((_QWORD *)v9 + 2);
      goto LABEL_8;
    }
    if ( v12 )
    {
      while ( *((_QWORD *)v12 + 2) )
        v12 = (char *)*((_QWORD *)v12 + 2);
    }
    else
    {
      v12 = 0LL;
    }
    v17 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 0, 0x18uLL);
    if ( v17 )
    {
      *(_OWORD *)v17 = *(_OWORD *)v9;
      v17[2] = 0LL;
      *((_QWORD *)v12 + 2) = v17;
      v8 = 0;
      goto LABEL_9;
    }
    v8 = 14;
    v14 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 2) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_36;
    }
    v15 = 19LL;
    v16 = 14LL;
LABEL_23:
    sub_140055C28(v14[2], v15, &unk_14008BAE0, v16);
    goto LABEL_36;
  }
  v10 = 24 * v6;
  LockSemaphore = (char *)CriticalSection[1].LockSemaphore;
  *(_OWORD *)&LockSemaphore[v10] = *(_OWORD *)v9;
  *(_QWORD *)&LockSemaphore[v10 + 16] = *((_QWORD *)v9 + 2);
LABEL_8:
  *(_QWORD *)((char *)CriticalSection[1].LockSemaphore + v10 + 16) = 0LL;
LABEL_9:
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055CC4(
      *((_QWORD *)off_1400A5178 + 2),
      20LL,
      &unk_14008BAE0,
      (unsigned int)v6,
      *((_DWORD *)CriticalSection[1].OwningThread + v6));
  }
LABEL_36:
  RtlLeaveCriticalSection(CriticalSection);
  return v8;
}
