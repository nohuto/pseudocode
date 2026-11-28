/*
 * XREFs of NtfsMarkUnusedContextPreTrimProcessing @ 0x1C001AE30
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0126ED0 (NtfsPerformDismountOnVcb.c)
 *     NtfsDefragFileInternal @ 0x1C01B1368 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsChangeVolumeSize @ 0x1C01BCA54 (NtfsChangeVolumeSize.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C003BD68 (WPP_SF_q.c)
 *     McTemplateK0pq @ 0x1C003C884 (McTemplateK0pq.c)
 *     WPP_SF_ @ 0x1C003D0A0 (WPP_SF_.c)
 */

void __fastcall NtfsMarkUnusedContextPreTrimProcessing(__int64 a1)
{
  _QWORD *v1; // rbx
  char v2; // si
  __int64 v4; // rbp
  __int128 *v5; // rax
  __int64 v6; // r14
  KIRQL v7; // cl
  _QWORD *v8; // r8
  __int64 v9; // rcx
  __int128 *v10; // [rsp+30h] [rbp-48h]
  __int128 v11; // [rsp+38h] [rbp-40h] BYREF

  v1 = (_QWORD *)(a1 + 424);
  v2 = 0;
  if ( *(_QWORD *)(a1 + 424) != a1 + 424 )
  {
    v4 = *(_QWORD *)(a1 + 424);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 23LL, &WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids, a1);
      v4 = *(_QWORD *)(a1 + 424);
    }
    v5 = *(__int128 **)(v4 + 48);
    v6 = *(_QWORD *)(v4 + 16);
    if ( v5 )
    {
      v10 = &v11;
      v11 = *v5;
    }
    else
    {
      v10 = 0LL;
    }
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 1736));
    if ( !*(_BYTE *)(v6 + 1792) )
    {
      v2 = 1;
      *(_BYTE *)(v6 + 1792) = 1;
    }
    v8 = *(_QWORD **)(v6 + 1752);
    *v8 = *v1;
    *(_QWORD *)(v6 + 1752) = *(_QWORD *)(a1 + 432);
    **(_QWORD **)(a1 + 432) = v6 + 1744;
    *(_QWORD *)(*v1 + 8LL) = v8;
    KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 1736), v7);
    v1[1] = v1;
    *v1 = v1;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v9, &WORKITEM_QUEUE, v10, v4, 24);
    if ( v2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 24LL, &WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids, v6);
      }
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v6 + 1760), DelayedWorkQueue);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 25LL, &WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids);
    }
  }
}
