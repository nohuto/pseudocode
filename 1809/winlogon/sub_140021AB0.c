/*
 * XREFs of sub_140021AB0 @ 0x140021AB0
 * Callers:
 *     sub_14001E4A4 @ 0x14001E4A4 (sub_14001E4A4.c)
 * Callees:
 *     sub_140021D80 @ 0x140021D80 (sub_140021D80.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

void __fastcall sub_140021AB0(__int64 a1)
{
  PTP_WAIT *v2; // rdi
  PTP_WAIT *v3; // rbp
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx

  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 128LL, &unk_14008B1C8);
  }
  sub_140021D80(a1, a1 + 304, a1 + 320, a1 + 312, a1 + 328, L"WlballoonKerberosNotificationEventName", sub_14006B870);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 129LL, &unk_14008B1C8);
  }
  v2 = (PTP_WAIT *)(a1 + 360);
  sub_140021D80(a1, a1 + 336, a1 + 352, a1 + 344, a1 + 360, L"WlballoonNTLMNotificationEventName", sub_14006D7A0);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 130LL, &unk_14008B1C8);
  }
  sub_140021D80(
    a1,
    a1 + 368,
    a1 + 384,
    a1 + 376,
    a1 + 392,
    L"WlballoonSmartCardUnlockNotificationEventName",
    sub_14006DDF0);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 131LL, &unk_14008B1C8);
  }
  v3 = (PTP_WAIT *)(a1 + 424);
  sub_140021D80(
    a1,
    a1 + 400,
    a1 + 416,
    a1 + 408,
    a1 + 424,
    L"WlballoonAlternateCredsNotificationEventName",
    sub_14006B7D0);
  if ( *(_QWORD *)(a1 + 376) )
  {
    v4 = *(void **)(a1 + 368);
    if ( v4 )
    {
      ResetEvent(v4);
      TpSetWait(*(PTP_WAIT *)(a1 + 376), *(HANDLE *)(a1 + 368), 0LL);
    }
  }
  if ( *(_QWORD *)(a1 + 392) )
  {
    v5 = *(void **)(a1 + 384);
    if ( v5 )
    {
      ResetEvent(v5);
      TpSetWait(*(PTP_WAIT *)(a1 + 392), *(HANDLE *)(a1 + 384), 0LL);
    }
  }
  if ( *(_QWORD *)(a1 + 408) )
  {
    v6 = *(void **)(a1 + 400);
    if ( v6 )
    {
      ResetEvent(v6);
      TpSetWait(*(PTP_WAIT *)(a1 + 408), *(HANDLE *)(a1 + 400), 0LL);
    }
  }
  if ( *v3 )
  {
    v7 = *(void **)(a1 + 416);
    if ( v7 )
    {
      ResetEvent(v7);
      TpSetWait(*v3, *(HANDLE *)(a1 + 416), 0LL);
    }
  }
  if ( *(_QWORD *)(a1 + 344) )
  {
    v8 = *(void **)(a1 + 336);
    if ( v8 )
    {
      ResetEvent(v8);
      TpSetWait(*(PTP_WAIT *)(a1 + 344), *(HANDLE *)(a1 + 336), 0LL);
    }
  }
  if ( *v2 )
  {
    v9 = *(void **)(a1 + 352);
    if ( v9 )
    {
      ResetEvent(v9);
      TpSetWait(*v2, *(HANDLE *)(a1 + 352), 0LL);
    }
  }
}
