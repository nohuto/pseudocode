/*
 * XREFs of FlpQueueWolPatternEntryDelete @ 0x1C007FFD8
 * Callers:
 *     FlpSetWolPattern @ 0x1C00802B4 (FlpSetWolPattern.c)
 * Callees:
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C0080544 (FlpSerializedWolPatternRequestUnderLock.c)
 */

void __fastcall FlpQueueWolPatternEntryDelete(KSPIN_LOCK *Context, int a2)
{
  char *v4; // rdi
  char *v5; // rax
  char *v6; // rbx
  char **v7; // rcx
  char **v8; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock(Context + 5, &LockHandle);
  while ( *((_DWORD *)Context + 12) )
    ;
  v4 = (char *)(Context + 99);
  v5 = (char *)Context[99];
  while ( v5 != v4 )
  {
    v6 = v5;
    v5 = *(char **)v5;
    if ( *((_DWORD *)v6 + 42) == a2 )
    {
      if ( *((char **)v5 + 1) != v6 || (v7 = (char **)*((_QWORD *)v6 + 1), *v7 != v6) )
        __fastfail(3u);
      *v7 = v5;
      *((_QWORD *)v5 + 1) = v7;
      if ( (unsigned int)FlpSerializedWolPatternRequestUnderLock(Context) != 259 )
      {
        v8 = (char **)Context[100];
        if ( *v8 != v4 )
          __fastfail(3u);
        *(_QWORD *)v6 = v4;
        *((_QWORD *)v6 + 1) = v8;
        *v8 = v6;
        Context[100] = (KSPIN_LOCK)v6;
      }
      break;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
