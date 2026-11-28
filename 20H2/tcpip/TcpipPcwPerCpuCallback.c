/*
 * XREFs of TcpipPcwPerCpuCallback @ 0x1C00EFE50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     RtlUnicodeStringPrintf @ 0x1C00EFAA0 (RtlUnicodeStringPrintf.c)
 *     TcpCountConnectionsByRssProc @ 0x1C00F742C (TcpCountConnectionsByRssProc.c)
 */

__int64 __fastcall TcpipPcwPerCpuCallback(int a1, __int64 a2)
{
  _DWORD *v2; // rbp
  NTSTATUS v5; // r14d
  unsigned int *v6; // rbx
  ULONG ActiveProcessorCount; // eax
  __int64 v8; // rsi
  unsigned int *PoolWithTag; // rax
  ULONG v10; // edi
  unsigned int *v11; // r15
  struct _PCW_DATA *Data; // rax
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp+0h] BYREF

  v2 = (_DWORD *)((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL);
  v5 = 0;
  *(_OWORD *)((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) = 0LL;
  memset((void *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 64), 0, 0x40uLL);
  v6 = (unsigned int *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 128);
  *(_QWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v6;
  if ( (unsigned int)(a1 - 2) <= 1 )
  {
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v8 = ActiveProcessorCount;
    if ( a1 == 3 )
    {
      if ( ActiveProcessorCount > 0x10 )
      {
        PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, 4LL * ActiveProcessorCount, 0x77637054u);
        *(_QWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = PoolWithTag;
        v6 = PoolWithTag;
        if ( !PoolWithTag )
          return (unsigned int)v5;
      }
      memset(v6, 0, 4 * v8);
      TcpCountConnectionsByRssProc(v6);
    }
    v10 = 0;
    if ( (_DWORD)v8 )
    {
      v11 = v6;
      do
      {
        *v2 = 917504;
        *(_QWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 8) = ((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                        + 192;
        RtlUnicodeStringPrintf(
          (PUNICODE_STRING)((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL),
          L"CPU%u",
          v10);
        if ( a1 == 3 )
        {
          memset(v2 + 16, 0, 0x40uLL);
          *(_QWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = *v11;
          *(_QWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = ((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                             + 64;
          Data = (struct _PCW_DATA *)(v2 + 6);
          *(_DWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 64;
        }
        else
        {
          *(_QWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
          Data = (struct _PCW_DATA *)(v2 + 10);
          *(_DWORD *)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 64;
        }
        v5 = PcwAddInstance(
               *(PPCW_BUFFER *)(a2 + 24),
               (PCUNICODE_STRING)((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL),
               v10,
               1u,
               Data);
        if ( v5 < 0 )
          break;
        ++v10;
        ++v11;
      }
      while ( v10 < (unsigned int)v8 );
      v6 = *(unsigned int **)(((unsigned __int64)&DestinationString & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
    }
    if ( v6 && v6 != v2 + 32 )
      ExFreePoolWithTag(v6, 0);
  }
  return (unsigned int)v5;
}
