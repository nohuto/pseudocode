/*
 * XREFs of IppDeleteMfes @ 0x1C0192594
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C0177330 (IpFlcDeleteInterface.c)
 *     IppDeleteSubInterface @ 0x1C01788C8 (IppDeleteSubInterface.c)
 * Callees:
 *     IppRemoveMfeUnderLock @ 0x1C01933E0 (IppRemoveMfeUnderLock.c)
 */

void __fastcall IppDeleteMfes(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rbp
  unsigned int i; // edi
  _QWORD **v7; // rbx
  _QWORD *v8; // rsi
  _QWORD *v9; // rdx
  _QWORD *j; // rax
  __int64 v11; // r8
  __int64 **k; // rcx
  __int64 *v13; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(_QWORD *)(a1 + 712);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 16), &LockHandle);
  while ( *(_DWORD *)(v3 + 24) )
    ;
  for ( i = 0; i < *(_DWORD *)(v3 + 4); ++i )
  {
    v7 = (_QWORD **)(*(_QWORD *)(v3 + 8) + 16LL * i);
    v8 = *v7;
    while ( v8 != v7 )
    {
      v9 = v8;
      v8 = (_QWORD *)*v8;
      if ( a2 && *((_DWORD *)v9 + 10) == *(_DWORD *)(a2 + 8) )
      {
LABEL_20:
        IppRemoveMfeUnderLock(v9);
      }
      else
      {
        for ( j = (_QWORD *)v9[12]; j != v9 + 12; j = (_QWORD *)*j )
        {
          v11 = j[2];
          if ( *(_QWORD *)(v11 + 8) == a2 || *(__int64 **)(v11 + 16) == a3 )
            goto LABEL_20;
        }
        if ( *((_DWORD *)v9 + 15) == 1 )
        {
          for ( k = (__int64 **)v9[15]; k; k = (__int64 **)*k )
          {
            if ( ((_BYTE)k[22] & 0x10) == 0 )
            {
              v13 = k[27];
              if ( v13[1] == a2 || v13 == a3 )
                goto LABEL_20;
            }
          }
        }
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
