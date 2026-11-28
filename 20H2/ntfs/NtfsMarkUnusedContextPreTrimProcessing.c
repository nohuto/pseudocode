/*
 * XREFs of NtfsMarkUnusedContextPreTrimProcessing @ 0x1C00057A0
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C0004CD0 (NtfsCleanupIrpContext.c)
 *     NtfsDefragFileInternal @ 0x1C00CD5B4 (NtfsDefragFileInternal.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016604C (NtfsPerformDismountOnVcb.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0207F78 (NtfsEncryptDecryptOnline.c)
 *     NtfsChangeVolumeSize @ 0x1C02124C8 (NtfsChangeVolumeSize.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C0043EA4 (WPP_SF_q.c)
 *     WPP_SF_ @ 0x1C00443C4 (WPP_SF_.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044790 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall NtfsMarkUnusedContextPreTrimProcessing(__int64 a1)
{
  _QWORD *v1; // rbx
  char v2; // si
  __int64 v3; // rdx
  __int64 v5; // rbp
  __int128 *v6; // rax
  __int64 v7; // r14
  KIRQL v8; // cl
  _QWORD *v9; // r8
  __int64 v10; // rcx
  __int128 *v11; // [rsp+30h] [rbp-48h]
  __int128 v12; // [rsp+38h] [rbp-40h] BYREF

  v1 = (_QWORD *)(a1 + 456);
  v2 = 0;
  v3 = *(_QWORD *)(a1 + 456);
  v12 = 0LL;
  if ( v3 != a1 + 456 )
  {
    v5 = v3;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 23LL, &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids, a1);
      v5 = *(_QWORD *)(a1 + 456);
    }
    v6 = *(__int128 **)(v5 + 48);
    v7 = *(_QWORD *)(v5 + 16);
    if ( v6 )
    {
      v11 = &v12;
      v12 = *v6;
    }
    else
    {
      v11 = 0LL;
    }
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1752));
    if ( !*(_BYTE *)(v7 + 1808) )
    {
      v2 = 1;
      *(_BYTE *)(v7 + 1808) = 1;
    }
    v9 = *(_QWORD **)(v7 + 1768);
    *v9 = *v1;
    *(_QWORD *)(v7 + 1768) = *(_QWORD *)(a1 + 464);
    **(_QWORD **)(a1 + 464) = v7 + 1760;
    *(_QWORD *)(*v1 + 8LL) = v9;
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1752), v8);
    v1[1] = v1;
    *v1 = v1;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v10, &WORKITEM_QUEUE, v11, v5, 24);
    if ( v2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 24LL, &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids, v7);
      }
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v7 + 1776), DelayedWorkQueue);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 25LL, &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids);
    }
  }
}
