/*
 * XREFs of IppLbAllocateECs @ 0x1C009ED64
 * Callers:
 *     IppLoopbackUpdateECs @ 0x1C009EBC4 (IppLoopbackUpdateECs.c)
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

__int64 __fastcall IppLbAllocateECs(KSPIN_LOCK a1, unsigned int a2)
{
  __int64 v2; // r8
  unsigned int v3; // ebx
  ULONG v6; // esi
  ULONG MaximumProcessorCount; // eax
  PVOID PoolWithTag; // rax
  unsigned int v9; // ebp
  __int64 v10; // rsi
  __int64 v11; // rax
  KSPIN_LOCK *v12; // r14
  __int64 CalloutStack; // rax

  v2 = *(_QWORD *)(a1 + 18144);
  v3 = 0;
  if ( !v2 )
  {
    v6 = 16;
    if ( KeQueryMaximumProcessorCountEx(0xFFFFu) < 0x10 )
      MaximumProcessorCount = 16;
    else
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * MaximumProcessorCount, 0x656C5049u);
    *(_QWORD *)(a1 + 18144) = PoolWithTag;
    if ( !PoolWithTag )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
        goto LABEL_26;
      return (unsigned int)-1073741670;
    }
    if ( KeQueryMaximumProcessorCountEx(0xFFFFu) >= 0x10 )
      v6 = KeQueryMaximumProcessorCountEx(0xFFFFu);
    memset(*(void **)(a1 + 18144), 0, 8LL * v6);
    v2 = *(_QWORD *)(a1 + 18144);
  }
  if ( !*(_QWORD *)(v2 + 8LL * (a2 - 1)) )
  {
    v9 = 0;
    if ( a2 )
    {
      v10 = 0LL;
      do
      {
        if ( !*(_QWORD *)(v10 + *(_QWORD *)(a1 + 18144)) )
        {
          *(_QWORD *)(v10 + *(_QWORD *)(a1 + 18144)) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x656C5049u);
          v11 = *(_QWORD *)(a1 + 18144);
          v12 = *(KSPIN_LOCK **)(v10 + v11);
          if ( !v12 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020ACB3 & 8) == 0 )
              return (unsigned int)-1073741670;
LABEL_26:
            McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
            return (unsigned int)-1073741670;
          }
          memset(*(void **)(v10 + v11), 0, 0x30uLL);
          KeInitializeSpinLock(v12);
          v12[1] = 0LL;
          v12[2] = (KSPIN_LOCK)(v12 + 1);
          CalloutStack = KeAllocateCalloutStack(0LL);
          v12[4] = CalloutStack;
          if ( !CalloutStack )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020ACB3 & 8) == 0 )
              return (unsigned int)-1073741670;
            goto LABEL_26;
          }
          v12[5] = a1;
        }
        ++v9;
        v10 += 8LL;
      }
      while ( v9 < a2 );
    }
  }
  return v3;
}
