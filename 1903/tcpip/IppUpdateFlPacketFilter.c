/*
 * XREFs of IppUpdateFlPacketFilter @ 0x1C017A7B0
 * Callers:
 *     IppAddPromiscuousReference @ 0x1C0092F50 (IppAddPromiscuousReference.c)
 *     IppRemovePromiscuousReference @ 0x1C0092FB4 (IppRemovePromiscuousReference.c)
 *     IppUpdateInterface @ 0x1C0097D0C (IppUpdateInterface.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1C01783D0 (IppAddFlAllMulticastReferenceUnderLock.c)
 *     IppRemoveAllMulticastReference @ 0x1C0179E98 (IppRemoveAllMulticastReference.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 __fastcall IppUpdateFlPacketFilter(__int64 a1, __int64 a2, __int64 a3)
{
  PVOID PoolWithTagPriority; // rax
  __int64 v7; // r8
  void *v8; // rbx
  int v10; // eax
  __int64 v11; // rax
  unsigned int v12; // edi
  _QWORD v13[8]; // [rsp+20h] [rbp-40h] BYREF
  int v14; // [rsp+98h] [rbp+38h] BYREF

  memset(v13, 0, 0x38uLL);
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x18uLL, 0x676E7049u, LowPoolPriority);
  v8 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    *((_QWORD *)PoolWithTagPriority + 1) = a2;
    *((_QWORD *)PoolWithTagPriority + 2) = a3;
    v10 = 0;
    v14 = 0;
    if ( *(_DWORD *)(a1 + 428) )
    {
      v10 = 32;
      v14 = 32;
    }
    if ( *(_DWORD *)(a1 + 436) )
      v14 = v10 | 4;
    HIDWORD(v13[3]) = 0;
    v13[0] = IppFlcUpdatePacketFilterComplete;
    v13[2] = *(_QWORD *)(a1 + 104);
    v13[5] = &v14;
    v11 = *(_QWORD *)(a1 + 112);
    v13[1] = v8;
    LODWORD(v13[6]) = 4;
    v12 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v11 + 24) + 16LL))(v13);
    if ( v12 != 259 )
      ExFreePoolWithTag(v8, 0);
    return v12;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"update packet filter context (IPNG)");
    return 3221225626LL;
  }
}
