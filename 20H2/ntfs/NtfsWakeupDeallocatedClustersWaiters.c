/*
 * XREFs of NtfsWakeupDeallocatedClustersWaiters @ 0x1C0028830
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C00096FC (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016604C (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     WPP_SF_qq @ 0x1C0042664 (WPP_SF_qq.c)
 */

void __fastcall NtfsWakeupDeallocatedClustersWaiters(__int64 a1, __int64 a2)
{
  struct _KEVENT **v2; // r15
  struct _KEVENT *v4; // rsi
  struct _KEVENT *v6; // rbx
  struct _KEVENT *v7; // r14
  struct _KEVENT *v8; // rdx
  _LIST_ENTRY *Flink; // rax
  struct _KEVENT *v10; // rax
  _LIST_ENTRY *Blink; // rax

  v2 = (struct _KEVENT **)(a1 + 1592);
  v4 = 0LL;
  if ( *(_QWORD *)(a1 + 1592) != a1 + 1592 && (!a2 || (*(_DWORD *)(a2 + 56) & 4) != 0) )
  {
    v6 = *(struct _KEVENT **)(a1 + 1592);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 36LL, &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids, a1, a2);
      v6 = *v2;
    }
    do
    {
      v7 = v6;
      v8 = v6;
      if ( !v4 && (*(_BYTE *)(*(_QWORD *)&v6[2].Header.Lock + 56LL) & 8) != 0 )
        v4 = v6;
      v6 = *(struct _KEVENT **)&v6->Header.Lock;
      if ( !a2 || a2 == *(_QWORD *)&v7[2].Header.Lock )
      {
        Flink = v7->Header.WaitListHead.Flink;
        if ( (struct _KEVENT *)v6->Header.WaitListHead.Flink != v7 || (struct _KEVENT *)Flink->Flink != v7 )
          __fastfail(3u);
        Flink->Flink = (_LIST_ENTRY *)v6;
        v6->Header.WaitListHead.Flink = Flink;
        v10 = 0LL;
        if ( v4 != v8 )
          v10 = v4;
        v4 = v10;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 37LL, &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids, a1, a2);
        }
        *(_DWORD *)(*(_QWORD *)&v7[2].Header.Lock + 56LL) &= ~4u;
        KeSetEvent(v7 + 1, 0, 0);
      }
    }
    while ( v6 != (struct _KEVENT *)v2 );
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 38LL, &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids, a1, a2);
    }
    if ( v4 )
    {
      Blink = v4->Header.WaitListHead.Blink;
      if ( *(_LIST_ENTRY **)(a1 + 1584) != Blink )
        *(_QWORD *)(a1 + 1584) = Blink;
    }
    else
    {
      *(_QWORD *)(a1 + 1584) = 0LL;
    }
  }
}
