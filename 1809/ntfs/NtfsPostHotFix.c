/*
 * XREFs of NtfsPostHotFix @ 0x1C00433BC
 * Callers:
 *     NtfsFixDataError @ 0x1C0025A44 (NtfsFixDataError.c)
 *     NtfsPagingFileCompletionRoutine @ 0x1C0030A50 (NtfsPagingFileCompletionRoutine.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0042CB4 (NtfsPagingFileIoWithNoAllocation.c)
 * Callees:
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_q @ 0x1C003FD1C (WPP_SF_q.c)
 *     McTemplateK0pq @ 0x1C0040700 (McTemplateK0pq.c)
 */

void __fastcall NtfsPostHotFix(__int64 a1, _SLIST_ENTRY **a2, _SLIST_ENTRY *a3, unsigned int a4)
{
  __int64 v4; // r15
  const GUID *v5; // rsi
  struct _KTHREAD *CurrentThread; // rbx
  _SLIST_ENTRY *v8; // r12
  _SLIST_ENTRY *v10; // r14
  _SLIST_ENTRY **v11; // rdi
  _SLIST_ENTRY **v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // [rsp+20h] [rbp-48h]
  _SLIST_ENTRY **v16; // [rsp+70h] [rbp+8h] BYREF
  _SLIST_ENTRY **v17; // [rsp+78h] [rbp+10h]

  v17 = a2;
  v4 = *(_QWORD *)(a1 + 184);
  v5 = 0LL;
  CurrentThread = *(struct _KTHREAD **)(a1 + 152);
  v8 = (_SLIST_ENTRY *)a4;
  v16 = 0LL;
  v10 = *(_SLIST_ENTRY **)(v4 + 48);
  if ( !CurrentThread )
    CurrentThread = KeGetCurrentThread();
  NtfsInitializeIrpContext(a1, 0, 0, &v16);
  v11 = v16;
  if ( v16 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)v16 + 3) & 0x100000) == 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xEu,
        (__int64)&WPP_f5bbd7436f883d41223cdda024b9d635_Traceguids,
        v10);
    }
    ObfReferenceObject(v10);
    v12 = v17;
    v11[9] = v10;
    v11[61] = *v12;
    v11[62] = a3;
    v11[63] = v8;
    v11[68] = (_SLIST_ENTRY *)CurrentThread;
    *((_DWORD *)v11 + 138) = *(_DWORD *)(a1 + 48);
    if ( CurrentThread )
      ObfReferenceObject(CurrentThread);
    NtfsSetIrpContextVcb((__int64)v11, *(_QWORD *)(v4 + 40) + 336LL);
    memset(v11 + 14, 0, 0x20uLL);
    v11[17] = (_SLIST_ENTRY *)v11;
    v11[16] = (_SLIST_ENTRY *)NtfsPerformHotFix;
    v11[14] = 0LL;
    if ( (int)IoGetActivityIdIrp(a1, v11 + 11) >= 0 )
      v5 = (const GUID *)(v11 + 11);
    v11[10] = (_SLIST_ENTRY *)v5;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(v15) = 4;
      McTemplateK0pq(v13, &WORKITEM_QUEUE, v5, v14, v15);
    }
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v11 + 14), CriticalWorkQueue);
  }
}
