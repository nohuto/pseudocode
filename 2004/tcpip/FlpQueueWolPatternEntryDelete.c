/*
 * XREFs of FlpQueueWolPatternEntryDelete @ 0x1C0083B14
 * Callers:
 *     FlpSetWolPattern @ 0x1C00837FC (FlpSetWolPattern.c)
 * Callees:
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C0083C90 (FlpSerializedWolPatternRequestUnderLock.c)
 */

void __fastcall FlpQueueWolPatternEntryDelete(KSPIN_LOCK *Context, int a2)
{
  char *v4; // rdi
  char *v5; // rax
  char **v6; // rbx
  char **v7; // rcx
  char **v8; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(Context + 5, &LockHandle);
  while ( *((_DWORD *)Context + 12) )
    ;
  v4 = (char *)(Context + 99);
  v5 = (char *)Context[99];
  do
  {
    if ( v5 == v4 )
      goto LABEL_9;
    v6 = (char **)v5;
    v5 = *(char **)v5;
  }
  while ( *((_DWORD *)v6 + 42) != a2 );
  if ( *((char ***)v5 + 1) != v6 )
    goto LABEL_10;
  v7 = (char **)v6[1];
  if ( *v7 != (char *)v6 )
    goto LABEL_10;
  *v7 = v5;
  *((_QWORD *)v5 + 1) = v7;
  if ( (unsigned int)FlpSerializedWolPatternRequestUnderLock(Context) != 259 )
  {
    v8 = (char **)Context[100];
    if ( *v8 == v4 )
    {
      *v6 = v4;
      v6[1] = (char *)v8;
      *v8 = (char *)v6;
      Context[100] = (KSPIN_LOCK)v6;
      goto LABEL_9;
    }
LABEL_10:
    __fastfail(3u);
  }
LABEL_9:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
