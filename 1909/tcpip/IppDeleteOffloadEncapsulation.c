/*
 * XREFs of IppDeleteOffloadEncapsulation @ 0x1C0178838
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C0177330 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppSetOffloadEncapsulation @ 0x1C00ADB64 (IppSetOffloadEncapsulation.c)
 */

void __fastcall IppDeleteOffloadEncapsulation(__int64 a1)
{
  __int64 v1; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1 + 384;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(v1 + 8) )
    ;
  *(_BYTE *)(a1 + 402) |= 0x40u;
  if ( (*(_BYTE *)(a1 + 402) & 0x30) == 0x10 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppSetOffloadEncapsulation(a1, 2);
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
