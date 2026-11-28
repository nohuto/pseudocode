/*
 * XREFs of IppCreateReassembly @ 0x1C0177800
 * Callers:
 *     IppCreateInReassemblySet @ 0x1C0177784 (IppCreateInReassemblySet.c)
 * Callees:
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppReassemblyHashKey @ 0x1C0179090 (IppReassemblyHashKey.c)
 */

char *__fastcall IppCreateReassembly(void *Src, _QWORD *a2, unsigned int a3)
{
  char *PoolWithTagPriority; // rax
  __int64 v7; // r8
  char *v8; // rdi
  __int64 v9; // r8

  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0xE8uLL, 0x65725049u, LowPoolPriority);
  v8 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    memset(PoolWithTagPriority, 0, 0xE8uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)v8 + 6);
    *((_QWORD *)v8 + 8) = 1LL;
    *((_DWORD *)v8 + 20) = 0;
    *(_OWORD *)(v8 + 24) = 0LL;
    *((_QWORD *)v8 + 5) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v8 + 24, 0LL, 0LL);
    memmove(v8 + 144, Src, *(unsigned __int16 *)(*(_QWORD *)(*a2 + 40LL) + 40LL));
    *((_DWORD *)v8 + 35) = -1;
    *((_QWORD *)v8 + 12) = 0LL;
    *((_QWORD *)v8 + 13) = v8 + 96;
    *((_QWORD *)v8 + 7) = a2;
    *((_DWORD *)v8 + 30) = a3;
    *((_QWORD *)v8 + 14) = 0LL;
    *(_DWORD *)(v8 + 86) = 0;
    *((_WORD *)v8 + 42) = 0;
    *((_WORD *)v8 + 68) = 0;
    *((_QWORD *)v8 + 16) = 0LL;
    *((_DWORD *)v8 + 46) = 0;
    *((_DWORD *)v8 + 18) = 1024;
    *((_DWORD *)v8 + 50) = 0;
    *((_DWORD *)v8 + 54) = 0;
    v8[220] = 0;
    *((_DWORD *)v8 + 56) = 0;
    *((_DWORD *)v8 + 19) = MEMORY[0xFFFFF78000000014] / 100000;
    *((_QWORD *)v8 + 2) = (unsigned int)IppReassemblyHashKey(*a2, a3, v8 + 144);
    *((_QWORD *)v8 + 24) = &gIPsecDummyReassemblyCtxtInitializer;
    if ( (int)WfpCreateReassemblyContext(v8 + 208) < 0 )
    {
      if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v9,
          L"reassembly WFP context (IPNG)");
      WfpFreeReassemblyContext(*((_QWORD *)v8 + 26));
      ExFreePoolWithTag(v8, 0x65725049u);
      return 0LL;
    }
  }
  else if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v7,
      L"reassembly record (IPNG)");
  }
  return v8;
}
