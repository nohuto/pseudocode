/*
 * XREFs of IpFlcAddGroupComplete @ 0x1C00A04E0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C0099530 (IppDereferenceLocalMulticastAddress.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C00A0888 (IppCreateMulticastSessionStateComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_D_IPV4_D @ 0x1C01863E4 (WPP_SF_D_IPV4_D.c)
 *     WPP_SF_D_IPV6_D @ 0x1C0186444 (WPP_SF_D_IPV6_D.c)
 */

void __fastcall IpFlcAddGroupComplete(__int64 a1)
{
  __int64 v2; // rbx
  _DWORD *v3; // r9
  __int64 *v4; // rdi
  __int64 v5; // r14
  unsigned int MulticastSessionStateComplete; // ebp
  __int64 v7; // rbp
  void (__fastcall *v8)(__int64, _QWORD, _QWORD); // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_QWORD *)a1;
  if ( *(int *)(a1 + 16) >= 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 216));
    *(_BYTE *)(v2 + 220) = 0;
  }
  v3 = *(_DWORD **)(v2 + 8);
  if ( *(char **)(*(_QWORD *)v3 + 40LL) == &Ipv4Global )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV4_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        24,
        (unsigned int)&WPP_b00cd6be9ebb3f0644297623e9ef0b7e_Traceguids,
        v3[2],
        **(_QWORD **)(v2 + 16));
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_D_IPV6_D(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      25,
      (unsigned int)&WPP_b00cd6be9ebb3f0644297623e9ef0b7e_Traceguids,
      v3[2],
      **(_QWORD **)(v2 + 16));
  }
  v4 = *(__int64 **)(a1 + 8);
  if ( v4 )
  {
    v5 = *v4;
    MulticastSessionStateComplete = 0;
    if ( *v4 )
    {
      v7 = *(_QWORD *)(v5 + 16);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 112), &LockHandle);
      while ( *(_DWORD *)(v7 + 120) )
        ;
      MulticastSessionStateComplete = IppCreateMulticastSessionStateComplete(v2, v5, *(unsigned int *)(a1 + 16));
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    v8 = (void (__fastcall *)(__int64, _QWORD, _QWORD))v4[2];
    if ( v8 )
      v8(v4[1], MulticastSessionStateComplete, 0LL);
    ExFreePoolWithTag(v4, 0);
  }
  IppDereferenceLocalMulticastAddress(v2);
}
