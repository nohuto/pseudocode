/*
 * XREFs of IpFlcAddGroupComplete @ 0x1C009A680
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C007DACC (IppDereferenceLocalMulticastAddress.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C009ADD4 (IppCreateMulticastSessionStateComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqbr3qq @ 0x1C01879E8 (McTemplateK0qqqqbr3qq.c)
 */

void __fastcall IpFlcAddGroupComplete(__int64 a1)
{
  int v1; // edx
  __int64 v3; // rbx
  __int64 v4; // r9
  __int64 *v5; // rdi
  __int64 v6; // r14
  unsigned int MulticastSessionStateComplete; // ebp
  __int64 v8; // rbp
  void (__fastcall *v9)(__int64, _QWORD, _QWORD, __int64); // rax
  _DWORD *v10; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-28h] BYREF

  v1 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)a1;
  v4 = 1LL;
  if ( v1 >= 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v3 + 216), 1u);
    *(_BYTE *)(v3 + 220) = 0;
    v1 = *(_DWORD *)(a1 + 16);
  }
  if ( (byte_1C020ACBC & 0x10) != 0 )
  {
    v10 = *(_DWORD **)(v3 + 8);
    if ( *(char **)(*(_QWORD *)v10 + 40LL) == Ipv4Global )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        McTemplateK0qqqqbr3qq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
          (_DWORD)v10,
          1,
          v10[2],
          ***(_DWORD ***)(v3 + 16),
          0,
          0LL,
          v1,
          0);
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      McTemplateK0qqqqbr3qq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
        (_DWORD)v10,
        1,
        v10[2],
        0,
        16,
        **(_QWORD **)(v3 + 16),
        v1,
        0);
    }
  }
  v5 = *(__int64 **)(a1 + 8);
  if ( v5 )
  {
    v6 = *v5;
    MulticastSessionStateComplete = 0;
    if ( *v5 )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v8 = *(_QWORD *)(v6 + 16);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 112), &LockHandle);
      while ( *(_DWORD *)(v8 + 120) )
        ;
      MulticastSessionStateComplete = IppCreateMulticastSessionStateComplete(v3, v6, *(unsigned int *)(a1 + 16));
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    v9 = (void (__fastcall *)(__int64, _QWORD, _QWORD, __int64))v5[2];
    if ( v9 )
      v9(v5[1], MulticastSessionStateComplete, 0LL, v4);
    ExFreePoolWithTag(v5, 0);
  }
  IppDereferenceLocalMulticastAddress(v3);
}
