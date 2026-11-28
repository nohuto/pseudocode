/*
 * XREFs of IppCreateReassembly @ 0x1C00C9CAC
 * Callers:
 *     IppCreateInReassemblySet @ 0x1C00C9B58 (IppCreateInReassemblySet.c)
 * Callees:
 *     IppReassemblyHashKey @ 0x1C00CA678 (IppReassemblyHashKey.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

char *__fastcall IppCreateReassembly(void *Src, _QWORD *a2, unsigned int a3)
{
  char *PoolWithTagPriority; // rax
  char *v7; // rdi

  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0xE0uLL, 0x65725049u, LowPoolPriority);
  v7 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    memset(PoolWithTagPriority, 0, 0xE0uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)v7 + 6);
    *((_QWORD *)v7 + 8) = 1LL;
    *((_DWORD *)v7 + 20) = 0;
    *((_QWORD *)v7 + 3) = 0LL;
    *((_QWORD *)v7 + 4) = 0LL;
    *((_QWORD *)v7 + 5) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v7 + 24, 0LL, 0LL);
    memmove(v7 + 144, Src, *(unsigned __int16 *)(*(_QWORD *)(*a2 + 40LL) + 40LL));
    *((_DWORD *)v7 + 35) = -1;
    *((_QWORD *)v7 + 12) = 0LL;
    *((_QWORD *)v7 + 13) = v7 + 96;
    *((_QWORD *)v7 + 7) = a2;
    *((_DWORD *)v7 + 30) = a3;
    *((_QWORD *)v7 + 14) = 0LL;
    *(_DWORD *)(v7 + 86) = 0;
    *((_WORD *)v7 + 42) = 0;
    *((_WORD *)v7 + 68) = 0;
    *((_QWORD *)v7 + 16) = 0LL;
    *((_DWORD *)v7 + 46) = 0;
    *((_DWORD *)v7 + 18) = 1024;
    *((_DWORD *)v7 + 50) = 0;
    *((_DWORD *)v7 + 54) = 0;
    v7[220] = 0;
    *((_DWORD *)v7 + 19) = MEMORY[0xFFFFF78000000014] / 100000;
    *((_QWORD *)v7 + 2) = (unsigned int)IppReassemblyHashKey(*a2, a3, v7 + 144);
    *((_QWORD *)v7 + 24) = &gIPsecDummyReassemblyCtxtInitializer;
    if ( (int)WfpCreateReassemblyContext(v7 + 208) < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
      WfpFreeReassemblyContext(*((_QWORD *)v7 + 26));
      ExFreePoolWithTag(v7, 0x65725049u);
      return 0LL;
    }
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
  {
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  }
  return v7;
}
