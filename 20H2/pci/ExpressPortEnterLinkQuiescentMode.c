/*
 * XREFs of ExpressPortEnterLinkQuiescentMode @ 0x1C0062C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressPortEnterLinkQuiescentMode(__int64 a1)
{
  __int64 v2; // rax
  struct _KEVENT *v3; // rbp
  NTSTATUS v4; // esi
  struct _IO_REMOVE_LOCK *i; // rdi
  struct _IO_REMOVE_LOCK *j; // rbx

  if ( KeGetCurrentIrql() )
    return 3221225473LL;
  if ( *(_DWORD *)a1 != 1937068364 )
    return 3221225485LL;
  if ( *(_BYTE *)(a1 + 4) )
    return 3221225473LL;
  v2 = *(_QWORD *)(a1 + 16);
  if ( !v2 || *(_DWORD *)v2 != 1147757392 )
    return 3221225485LL;
  if ( *(_DWORD *)(v2 + 4) != 1 || *(_DWORD *)(v2 + 1096) != 1 )
    return 3221225860LL;
  v3 = *(struct _KEVENT **)(v2 + 144);
  v4 = 0;
  KeWaitForSingleObject(&v3[8], Executive, 0, 0, 0LL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v3[7], Executive, 0, 0, 0LL);
  for ( i = (struct _IO_REMOVE_LOCK *)v3[6].Header.WaitListHead.Flink;
        i;
        i = (struct _IO_REMOVE_LOCK *)i[4].Common.RemoveEvent.Header.WaitListHead.Blink )
  {
    v4 = IoAcquireRemoveLockEx(i + 5, 0LL, File, 1u, 0x20u);
    if ( v4 < 0 )
      break;
  }
  KeSetEvent(v3 + 7, 0, 0);
  KeLeaveCriticalRegion();
  if ( v4 < 0 )
  {
    for ( j = (struct _IO_REMOVE_LOCK *)v3[6].Header.WaitListHead.Flink;
          j != i;
          j = (struct _IO_REMOVE_LOCK *)j[4].Common.RemoveEvent.Header.WaitListHead.Blink )
    {
      IoReleaseRemoveLockEx(j + 5, 0LL, 0x20u);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 4) = 1;
  }
  return (unsigned int)v4;
}
