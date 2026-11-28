/*
 * XREFs of FlpSerializedNdisRequestUnderLock @ 0x1C008AC60
 * Callers:
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C008A8F0 (FlpSerializedWolPatternRequestUnderLock.c)
 *     Fl8AddGroup @ 0x1C008A960 (Fl8AddGroup.c)
 *     FlpDeleteGroupUnderLock @ 0x1C008ABE8 (FlpDeleteGroupUnderLock.c)
 *     FlpSerializedNdisRequest @ 0x1C01A21C8 (FlpSerializedNdisRequest.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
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
  __int64 v11; // r8
  char *v12; // rdi
  char **v13; // rax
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
    v12 = Context + 104;
    *((_QWORD *)v10 + 5) = a5;
    *((_QWORD *)v10 + 6) = a6;
    *((_QWORD *)v10 + 2) = a2;
    *((_QWORD *)v10 + 3) = a3;
    *((_QWORD *)v10 + 4) = a4;
    v13 = (char **)*((_QWORD *)v12 + 1);
    if ( *v13 != v12 )
      __fastfail(3u);
    *((_QWORD *)v10 + 1) = v13;
    *(_QWORD *)v10 = v12;
    *v13 = v10;
    result = 259LL;
    *((_QWORD *)v12 + 1) = v10;
  }
  else
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v11,
        L"serialized request (FLNG)");
    return 3221225626LL;
  }
  return result;
}
