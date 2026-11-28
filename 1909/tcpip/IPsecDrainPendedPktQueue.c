/*
 * XREFs of IPsecDrainPendedPktQueue @ 0x1C023D6CC
 * Callers:
 *     IPSecPendOrCopyPacket @ 0x1C023C640 (IPSecPendOrCopyPacket.c)
 *     IPSecAddOutboundSa @ 0x1C023EE50 (IPSecAddOutboundSa.c)
 *     IPSecDestroySa @ 0x1C023FD14 (IPSecDestroySa.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C0251868 (IPSecAddOutboundSaHndlr.c)
 * Callees:
 *     IPSecUnPendPacket @ 0x1C023D374 (IPSecUnPendPacket.c)
 */

void __fastcall IPsecDrainPendedPktQueue(unsigned int a1, __int64 a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rdx
  _QWORD *v6; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 496), &LockHandle);
  v4 = (_QWORD *)(a2 + 480);
  while ( (_QWORD *)*v4 != v4 )
  {
    v5 = *(_QWORD **)(a2 + 488);
    if ( (_QWORD *)*v5 != v4 || (v6 = (_QWORD *)v5[1], (_QWORD *)*v6 != v5) )
      __fastfail(3u);
    *(_QWORD *)(a2 + 488) = v6;
    *v6 = v4;
    --*(_DWORD *)(a2 + 472);
    IPSecUnPendPacket(a1, (__int64)v5, a2);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
