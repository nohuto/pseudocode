/*
 * XREFs of FlpSerializedNdisRequestUnderLock @ 0x1C008CDEC
 * Callers:
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C008C1E0 (FlpSerializedWolPatternRequestUnderLock.c)
 *     FlpDeleteGroupUnderLock @ 0x1C008CBD8 (FlpDeleteGroupUnderLock.c)
 *     Fl8AddGroup @ 0x1C008CC50 (Fl8AddGroup.c)
 *     FlpSerializedNdisRequest @ 0x1C01B0EE4 (FlpSerializedNdisRequest.c)
 * Callees:
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

__int64 __fastcall FlpSerializedNdisRequestUnderLock(
        char *Context,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  char *v10; // rbx
  char *v11; // rdi
  char **v12; // rax
  __int64 result; // rax

  v10 = (char *)FsbAllocate(*(_QWORD *)(*((_QWORD *)Context + 4) + 440LL));
  if ( v10 )
  {
    if ( (*((_DWORD *)Context + 37) & 0x20) == 0 )
    {
      if ( !ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 8), 1u) )
      {
        FsbFree(v10);
        return 3221225558LL;
      }
      *((_DWORD *)Context + 37) |= 0x20u;
      IoQueueWorkItem(*((PIO_WORKITEM *)Context + 12), FlpSerializedNdisRequestWorkerRoutine, DelayedWorkQueue, Context);
    }
    v11 = Context + 104;
    *((_QWORD *)v10 + 5) = a5;
    *((_QWORD *)v10 + 6) = a6;
    *((_QWORD *)v10 + 2) = a2;
    *((_QWORD *)v10 + 3) = a3;
    *((_QWORD *)v10 + 4) = a4;
    v12 = (char **)*((_QWORD *)v11 + 1);
    if ( *v12 != v11 )
      __fastfail(3u);
    *((_QWORD *)v10 + 1) = v12;
    *(_QWORD *)v10 = v11;
    *v12 = v10;
    result = 259LL;
    *((_QWORD *)v11 + 1) = v10;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225626LL;
  }
  return result;
}
