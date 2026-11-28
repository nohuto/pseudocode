/*
 * XREFs of IppInitializeMfeSet @ 0x1C00AB498
 * Callers:
 *     IppCreateCompartment @ 0x1C00ABA5C (IppCreateCompartment.c)
 * Callees:
 *     IppInitializeLockedHashTable @ 0x1C00AB5B8 (IppInitializeLockedHashTable.c)
 *     TtCreateTable @ 0x1C00AE708 (TtCreateTable.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

__int64 __fastcall IppInitializeMfeSet(_QWORD *a1)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // rdi
  _QWORD *PoolWithTag; // rax
  _QWORD *v5; // rbx
  __int64 Table; // rax
  int locked; // edi
  __int64 result; // rax

  v2 = MEMORY[0xFFFFF78000000008];
  *a1 = 0LL;
  v3 = v2 / 0x2710 / 0x1F4;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x666D5049u);
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x30uLL);
    Table = TtCreateTable((unsigned int)v3, 128LL, 0LL);
    v5[4] = Table;
    if ( Table )
    {
      locked = IppInitializeLockedHashTable(v5);
      if ( locked >= 0 )
      {
        *((_DWORD *)v5 + 11) = 0;
        *((_DWORD *)v5 + 10) = IppDefaultMemoryLimitOfBuffers;
        result = 0LL;
        *a1 = v5;
        return result;
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    }
    else
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
      locked = -1073741670;
    }
    ExFreePoolWithTag(v5, 0x666D5049u);
    return (unsigned int)locked;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225626LL;
  }
}
