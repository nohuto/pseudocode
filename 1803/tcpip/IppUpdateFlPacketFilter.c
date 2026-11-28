/*
 * XREFs of IppUpdateFlPacketFilter @ 0x1C014B5F8
 * Callers:
 *     IppUpdateInterface @ 0x1C007EC20 (IppUpdateInterface.c)
 *     IppAddPromiscuousReference @ 0x1C0087928 (IppAddPromiscuousReference.c)
 *     IppRemovePromiscuousReference @ 0x1C0087A14 (IppRemovePromiscuousReference.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1C014770C (IppAddFlAllMulticastReferenceUnderLock.c)
 *     IppRemoveAllMulticastReference @ 0x1C014A654 (IppRemoveAllMulticastReference.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

__int64 __fastcall IppUpdateFlPacketFilter(__int64 a1, __int64 a2, __int64 a3)
{
  PVOID PoolWithTagPriority; // rax
  __int64 v7; // r8
  void *v8; // rbx
  int v10; // eax
  __int64 v11; // rax
  unsigned int v12; // edi
  _QWORD v13[3]; // [rsp+20h] [rbp-48h] BYREF
  int v14; // [rsp+3Ch] [rbp-2Ch]
  int *v15; // [rsp+48h] [rbp-20h]
  int v16; // [rsp+50h] [rbp-18h]
  int v17; // [rsp+88h] [rbp+20h] BYREF

  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x18uLL, 0x676E7049u, LowPoolPriority);
  v8 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    *((_QWORD *)PoolWithTagPriority + 1) = a2;
    *((_QWORD *)PoolWithTagPriority + 2) = a3;
    v10 = 0;
    v17 = 0;
    if ( *(_DWORD *)(a1 + 428) )
    {
      v10 = 32;
      v17 = 32;
    }
    if ( *(_DWORD *)(a1 + 436) )
      v17 = v10 | 4;
    v14 = 0;
    v13[0] = IppFlcUpdatePacketFilterComplete;
    v13[2] = *(_QWORD *)(a1 + 104);
    v15 = &v17;
    v11 = *(_QWORD *)(a1 + 112);
    v13[1] = v8;
    v16 = 4;
    v12 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v11 + 24) + 16LL))(v13);
    if ( v12 != 259 )
      ExFreePoolWithTag(v8, 0);
    return v12;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"update packet filter context (IPNG)");
    return 3221225626LL;
  }
}
