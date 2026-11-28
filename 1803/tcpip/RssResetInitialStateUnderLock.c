/*
 * XREFs of RssResetInitialStateUnderLock @ 0x1C0234B90
 * Callers:
 *     RssWorkQueueRoutine @ 0x1C0235910 (RssWorkQueueRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0qq @ 0x1C00F20AC (McTemplateK0qq.c)
 *     RssNotifyPrimaryAdapterChange @ 0x1C01A19D4 (RssNotifyPrimaryAdapterChange.c)
 *     RssResetInitialStateHelper @ 0x1C0234500 (RssResetInitialStateHelper.c)
 */

_BYTE *RssResetInitialStateUnderLock()
{
  __int64 *v0; // rdx
  __int64 *v1; // r8
  int v2; // ebx
  int v3; // eax
  _BYTE *result; // rax
  unsigned int i; // edi
  unsigned __int64 v6; // rbx
  __int64 v7; // rsi
  unsigned int Arg1; // eax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+30h] [rbp-28h] BYREF
  GUID Activity; // [rsp+38h] [rbp-20h] BYREF

  v0 = (__int64 *)RssAdapterList;
  RssEpoch = RssEpoch == 0;
  while ( v0 != &RssAdapterList )
  {
    v1 = v0;
    v0 = (__int64 *)*v0;
    if ( ((*((_DWORD *)v1 + 38) - 2) & 0xFFFFFFFD) != 0 )
    {
      v1[13] = 0LL;
      *((_BYTE *)v1 + 160) = 0;
    }
  }
  v2 = RssProcessorCountActive;
  v3 = RssResetInitialStateHelper(2, RssProcessorCountActive);
  result = (_BYTE *)RssResetInitialStateHelper(1, v2 - v3);
  for ( i = 0; i < RssProcessorCountMax; ++i )
  {
    result = RssProcessors;
    v6 = (unsigned __int64)i << 6;
    if ( *((_BYTE *)RssProcessors + v6 + 39) != RssEpoch )
    {
      v7 = *(_QWORD *)((char *)RssProcessors + v6 + 24);
      if ( v7 )
      {
        ProcNumber.Group = *(_WORD *)(v7 + 158);
        ProcNumber.Reserved = 0;
        ProcNumber.Number = i - LOBYTE(RssGroupStartingIndex[ProcNumber.Group]);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x400000) != 0 )
        {
          *(_QWORD *)Activity.Data4 = 0LL;
          *(_QWORD *)&Activity.Data1 = &unk_1C01E55A4;
          *(_DWORD *)Activity.Data4 = *(_DWORD *)(v7 + 124);
          Arg1 = KeGetProcessorIndexFromNumber(&ProcNumber);
          McTemplateK0qq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_PROCESSOR_UNASSIGNMENT,
            &Activity,
            *(_DWORD *)(v7 + 124),
            Arg1);
        }
        RssNotifyPrimaryAdapterChange((__int64)&ProcNumber, 0);
        result = RssProcessors;
        *(_QWORD *)((char *)RssProcessors + v6 + 24) = 0LL;
        *(_QWORD *)&result[v6] = 0LL;
        *(_QWORD *)&result[v6 + 8] = 0LL;
        result[v6 + 38] = 0;
        result[v6 + 40] = 0;
      }
      result[v6 + 39] = RssEpoch;
    }
  }
  return result;
}
