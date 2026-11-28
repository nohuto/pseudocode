/*
 * XREFs of PciProcessControllerActionQueue @ 0x1C001FDB4
 * Callers:
 *     PciProcessHotPlugQueues @ 0x1C0020B44 (PciProcessHotPlugQueues.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 *     PciHandleHotPlugCommandFailure @ 0x1C001FB10 (PciHandleHotPlugCommandFailure.c)
 *     PciProcessHotPlugCommand @ 0x1C00206B0 (PciProcessHotPlugCommand.c)
 */

char __fastcall PciProcessControllerActionQueue(__int64 a1)
{
  void **v1; // r14
  char v3; // bp
  _DWORD *v4; // rbx
  __int64 v5; // rdi
  unsigned int v6; // eax
  _QWORD *v7; // rax
  void **v8; // rcx
  __int64 v9; // rcx
  void (__fastcall *v10)(_QWORD, _QWORD); // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = (void **)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = 0;
LABEL_2:
  while ( 1 )
  {
    v4 = *v1;
    if ( *v1 == v1 || *(_BYTE *)(a1 + 32) )
      return v3;
    v3 = 1;
    while ( 1 )
    {
      v6 = v4[14];
      if ( *((_BYTE *)v4 + 36) )
        break;
      if ( v6 >= 6 )
        break;
      v5 = v6;
      if ( !v4[4 * v6 + 16 + 2 * v6] )
        break;
      if ( (unsigned __int8)PciProcessHotPlugCommand(a1, *((_QWORD *)v4 + 3)) )
      {
        LOBYTE(v4[6 * v5 + 20]) = 1;
        *(_BYTE *)(a1 + 32) = 1;
        goto LABEL_2;
      }
      ++v4[14];
    }
    v7 = *(_QWORD **)v4;
    if ( *(_DWORD **)(*(_QWORD *)v4 + 8LL) != v4 || (v8 = (void **)*((_QWORD *)v4 + 1), *v8 != v4) )
      __fastfail(3u);
    *v8 = v7;
    v7[1] = v8;
    if ( *((_BYTE *)v4 + 36) )
      PciHandleHotPlugCommandFailure((__int64)v4);
    v9 = *((_QWORD *)v4 + 3);
    if ( v9 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 56), &LockHandle);
      *(_BYTE *)(*((_QWORD *)v4 + 3) + 64LL) = 0;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    v10 = (void (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)v4 + 5);
    if ( v10 )
      v10(*((_QWORD *)v4 + 3), *((_QWORD *)v4 + 6));
    ExFreePoolWithTag(v4, 0x42696350u);
  }
}
