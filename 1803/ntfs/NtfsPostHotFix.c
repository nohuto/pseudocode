/*
 * XREFs of NtfsPostHotFix @ 0x1C003F56C
 * Callers:
 *     NtfsFixDataError @ 0x1C00232C0 (NtfsFixDataError.c)
 *     NtfsPagingFileCompletionRoutine @ 0x1C002C5A0 (NtfsPagingFileCompletionRoutine.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C003EEA8 (NtfsPagingFileIoWithNoAllocation.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C000B7BC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContext @ 0x1C001A370 (NtfsInitializeIrpContext.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_q @ 0x1C003BD68 (WPP_SF_q.c)
 *     McTemplateK0pq @ 0x1C003C884 (McTemplateK0pq.c)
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
  int v14; // [rsp+20h] [rbp-48h]
  _SLIST_ENTRY **v15; // [rsp+70h] [rbp+8h] BYREF
  _SLIST_ENTRY **v16; // [rsp+78h] [rbp+10h]

  v16 = a2;
  v4 = *(_QWORD *)(a1 + 184);
  v5 = 0LL;
  CurrentThread = *(struct _KTHREAD **)(a1 + 152);
  v8 = (_SLIST_ENTRY *)a4;
  v15 = 0LL;
  v10 = *(_SLIST_ENTRY **)(v4 + 48);
  if ( !CurrentThread )
    CurrentThread = KeGetCurrentThread();
  NtfsInitializeIrpContext(a1, 0, 0, &v15);
  v11 = v15;
  if ( v15 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)v15 + 3) & 0x100000) == 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xEu,
        (__int64)&WPP_d4c8facd6b5e36184a58bc06ab6dce88_Traceguids,
        v10);
    }
    ObfReferenceObject(v10);
    v12 = v16;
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
      v14 = 4;
      McTemplateK0pq(v13, &WORKITEM_QUEUE, v5, v11, v14);
    }
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v11 + 14), CriticalWorkQueue);
  }
}
