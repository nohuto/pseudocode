/*
 * XREFs of sub_140026C80 @ 0x140026C80
 * Callers:
 *     sub_140026490 @ 0x140026490 (sub_140026490.c)
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

NTSTATUS __fastcall sub_140026C80(
        PRTL_CRITICAL_SECTION CriticalSection,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        _QWORD *a6)
{
  int v6; // r15d
  _QWORD *v10; // rcx
  __int64 v11; // rax
  unsigned int *OwningThread; // r10
  __int64 v13; // r8
  __int64 v14; // r9
  NTSTATUS result; // eax
  _QWORD *LockSemaphore; // rax
  __int64 v17; // xmm1_8
  DWORD LastError; // eax

  v6 = 0;
  *a6 = 0LL;
  a6[1] = 0LL;
  a6[2] = 0LL;
  *a5 = -1;
LABEL_2:
  v10 = off_1400A5178;
LABEL_3:
  if ( v10 != &off_1400A5178 && (*((_BYTE *)v10 + 28) & 2) != 0 && *((_BYTE *)v10 + 25) >= 5u )
    sub_140055C04(v10[2], 25LL, &unk_14008BAE0);
  while ( 1 )
  {
    RtlEnterCriticalSection(CriticalSection);
    v11 = 0LL;
    if ( a2 )
    {
      OwningThread = (unsigned int *)CriticalSection[1].OwningThread;
      while ( 1 )
      {
        *a5 = v11;
        v13 = *(unsigned int *)(a3 + 12 * v11);
        v14 = OwningThread[v13];
        if ( (_DWORD)v14 )
          break;
        v11 = (unsigned int)(v11 + 1);
        if ( (unsigned int)v11 >= a2 )
          goto LABEL_9;
      }
      LockSemaphore = CriticalSection[1].LockSemaphore;
      v17 = LockSemaphore[3 * v13 + 2];
      v6 = 1;
      *(_OWORD *)a6 = *(_OWORD *)&LockSemaphore[3 * v13];
      a6[2] = v17;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 26LL, &unk_14008BAE0, v14);
      }
    }
LABEL_9:
    result = RtlLeaveCriticalSection(CriticalSection);
    if ( v6 )
      return result;
    if ( WaitForSingleObject(CriticalSection[1].DebugInfo, 0xFFFFFFFF) )
    {
      LastError = GetLastError();
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 27LL, &unk_14008BAE0, LastError);
      }
      Sleep(0x3E8u);
    }
    v10 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178 )
    {
      if ( (*((_BYTE *)off_1400A5178 + 28) & 2) != 0 && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 28LL, &unk_14008BAE0);
        goto LABEL_2;
      }
      goto LABEL_3;
    }
  }
}
