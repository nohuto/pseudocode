/*
 * XREFs of sub_140029AB0 @ 0x140029AB0
 * Callers:
 *     sub_14001A350 @ 0x14001A350 (sub_14001A350.c)
 *     sub_1400298A0 @ 0x1400298A0 (sub_1400298A0.c)
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

void __fastcall sub_140029AB0(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  if ( *(_QWORD *)(a1 + 440) )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 135LL, &unk_14008B1C8);
    }
    TpSetTimer(*(PTP_TIMER *)(a1 + 440), 0LL, 0, 0);
    TpWaitForTimer(*(PTP_TIMER *)(a1 + 440), 1u);
    TpReleaseTimer(*(PTP_TIMER *)(a1 + 440));
    *(_QWORD *)(a1 + 440) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 312) )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 136LL, &unk_14008B1C8);
    }
    TpSetWait(*(PTP_WAIT *)(a1 + 312), 0LL, 0LL);
    TpWaitForWait(*(PTP_WAIT *)(a1 + 312), 1u);
    TpReleaseWait(*(PTP_WAIT *)(a1 + 312));
    *(_QWORD *)(a1 + 312) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 328) )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 137LL, &unk_14008B1C8);
    }
    TpSetWait(*(PTP_WAIT *)(a1 + 328), 0LL, 0LL);
    TpWaitForWait(*(PTP_WAIT *)(a1 + 328), 1u);
    TpReleaseWait(*(PTP_WAIT *)(a1 + 328));
    *(_QWORD *)(a1 + 328) = 0LL;
  }
  v2 = *(void **)(a1 + 304);
  if ( v2 )
  {
    CloseHandle(v2);
    *(_QWORD *)(a1 + 304) = 0LL;
  }
  v3 = *(void **)(a1 + 320);
  if ( v3 )
  {
    CloseHandle(v3);
    *(_QWORD *)(a1 + 320) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 344) )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 138LL, &unk_14008B1C8);
    }
    TpSetWait(*(PTP_WAIT *)(a1 + 344), 0LL, 0LL);
    TpWaitForWait(*(PTP_WAIT *)(a1 + 344), 1u);
    TpReleaseWait(*(PTP_WAIT *)(a1 + 344));
    *(_QWORD *)(a1 + 344) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 360) )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 139LL, &unk_14008B1C8);
    }
    TpSetWait(*(PTP_WAIT *)(a1 + 360), 0LL, 0LL);
    TpWaitForWait(*(PTP_WAIT *)(a1 + 360), 1u);
    TpReleaseWait(*(PTP_WAIT *)(a1 + 360));
    *(_QWORD *)(a1 + 360) = 0LL;
  }
  v4 = *(void **)(a1 + 336);
  if ( v4 )
  {
    CloseHandle(v4);
    *(_QWORD *)(a1 + 336) = 0LL;
  }
  v5 = *(void **)(a1 + 352);
  if ( v5 )
  {
    CloseHandle(v5);
    *(_QWORD *)(a1 + 352) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 376) )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 140LL, &unk_14008B1C8);
    }
    TpSetWait(*(PTP_WAIT *)(a1 + 376), 0LL, 0LL);
    TpWaitForWait(*(PTP_WAIT *)(a1 + 376), 1u);
    TpReleaseWait(*(PTP_WAIT *)(a1 + 376));
    *(_QWORD *)(a1 + 376) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 392) )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 141LL, &unk_14008B1C8);
    }
    TpSetWait(*(PTP_WAIT *)(a1 + 392), 0LL, 0LL);
    TpWaitForWait(*(PTP_WAIT *)(a1 + 392), 1u);
    TpReleaseWait(*(PTP_WAIT *)(a1 + 392));
    *(_QWORD *)(a1 + 392) = 0LL;
  }
  v6 = *(void **)(a1 + 368);
  if ( v6 )
  {
    CloseHandle(v6);
    *(_QWORD *)(a1 + 368) = 0LL;
  }
  v7 = *(void **)(a1 + 384);
  if ( v7 )
  {
    CloseHandle(v7);
    *(_QWORD *)(a1 + 384) = 0LL;
  }
}
