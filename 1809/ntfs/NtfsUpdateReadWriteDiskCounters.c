/*
 * XREFs of NtfsUpdateReadWriteDiskCounters @ 0x1C0022EC0
 * Callers:
 *     NtfsNonCachedIo @ 0x1C00161D0 (NtfsNonCachedIo.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsUpdateReadWriteDiskCounters(__int64 a1, __int64 a2, unsigned int a3)
{
  PIRP TopLevelIrp; // rax
  unsigned int v4; // r14d
  int v5; // esi
  __int64 v6; // r15
  __int64 v7; // rbp
  struct _KTHREAD *v10; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  PEPROCESS ThreadProcess; // rax
  struct _KTHREAD *v13; // rcx

  LOBYTE(TopLevelIrp) = *(_BYTE *)(a1 + 24);
  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  v7 = 0LL;
  if ( (_BYTE)TopLevelIrp != 3 )
  {
    if ( (_BYTE)TopLevelIrp != 4 )
      return (char)TopLevelIrp;
    v5 = 1;
    v7 = a3;
    if ( a1 == *(_QWORD *)(a1 + 104) && (TopLevelIrp = IoGetTopLevelIrp(), *(_BYTE *)TopLevelIrp) )
    {
      v13 = *(struct _KTHREAD **)(a2 + 152);
      if ( v13 )
      {
        LOBYTE(TopLevelIrp) = IoIsSystemThread(v13);
        if ( !(_BYTE)TopLevelIrp )
          goto LABEL_4;
      }
    }
    else
    {
      TopLevelIrp = IoGetTopLevelIrp();
      if ( *((_QWORD *)TopLevelIrp + 3) != 3LL )
        return (char)TopLevelIrp;
    }
    goto LABEL_17;
  }
  v10 = *(struct _KTHREAD **)(a2 + 152);
  v4 = 1;
  v6 = a3;
  if ( v10 )
  {
    LOBYTE(TopLevelIrp) = IoIsSystemThread(v10);
    if ( !(_BYTE)TopLevelIrp )
    {
LABEL_4:
      CurrentThread = *(struct _KTHREAD **)(a2 + 152);
      goto LABEL_5;
    }
  }
  LOBYTE(TopLevelIrp) = IoIsSystemThread(KeGetCurrentThread());
  CurrentThread = KeGetCurrentThread();
  if ( (_BYTE)TopLevelIrp )
  {
    LOBYTE(TopLevelIrp) = IoIsSystemThread(CurrentThread);
    if ( !(_BYTE)TopLevelIrp )
      return (char)TopLevelIrp;
    if ( a1 != *(_QWORD *)(a1 + 104) )
      return (char)TopLevelIrp;
    TopLevelIrp = IoGetTopLevelIrp();
    if ( !*(_BYTE *)TopLevelIrp )
      return (char)TopLevelIrp;
LABEL_17:
    CurrentThread = KeGetCurrentThread();
  }
LABEL_5:
  if ( CurrentThread )
  {
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    LOBYTE(TopLevelIrp) = PsUpdateDiskCounters(ThreadProcess, v6, v7, v4, v5, 0);
  }
  return (char)TopLevelIrp;
}
