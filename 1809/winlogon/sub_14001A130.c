/*
 * XREFs of sub_14001A130 @ 0x14001A130
 * Callers:
 *     sub_140007644 @ 0x140007644 (sub_140007644.c)
 *     pfns @ 0x1400138A0 (pfns.c)
 *     sub_140019D18 @ 0x140019D18 (sub_140019D18.c)
 *     sub_140019DC4 @ 0x140019DC4 (sub_140019DC4.c)
 *     sub_14001AEE0 @ 0x14001AEE0 (sub_14001AEE0.c)
 *     sub_14001AFD0 @ 0x14001AFD0 (sub_14001AFD0.c)
 *     sub_14001B0CC @ 0x14001B0CC (sub_14001B0CC.c)
 *     sub_14001BC28 @ 0x14001BC28 (sub_14001BC28.c)
 *     sub_14001BDF0 @ 0x14001BDF0 (sub_14001BDF0.c)
 *     sub_14001BEAC @ 0x14001BEAC (sub_14001BEAC.c)
 *     sub_14001BF50 @ 0x14001BF50 (sub_14001BF50.c)
 *     sub_14001BFF8 @ 0x14001BFF8 (sub_14001BFF8.c)
 *     sub_14007EA84 @ 0x14007EA84 (sub_14007EA84.c)
 *     sub_14007EB7C @ 0x14007EB7C (sub_14007EB7C.c)
 *     sub_14007EC78 @ 0x14007EC78 (sub_14007EC78.c)
 *     sub_14007ED8C @ 0x14007ED8C (sub_14007ED8C.c)
 *     sub_14007EE0C @ 0x14007EE0C (sub_14007EE0C.c)
 *     sub_14007EF14 @ 0x14007EF14 (sub_14007EF14.c)
 *     sub_14007EFF8 @ 0x14007EFF8 (sub_14007EFF8.c)
 *     sub_14007F0FC @ 0x14007F0FC (sub_14007F0FC.c)
 *     sub_14007F274 @ 0x14007F274 (sub_14007F274.c)
 *     sub_14007F31C @ 0x14007F31C (sub_14007F31C.c)
 *     sub_14007F54C @ 0x14007F54C (sub_14007F54C.c)
 *     sub_14007F644 @ 0x14007F644 (sub_14007F644.c)
 *     sub_14007F718 @ 0x14007F718 (sub_14007F718.c)
 * Callees:
 *     sub_14001A920 @ 0x14001A920 (sub_14001A920.c)
 *     sub_14001B868 @ 0x14001B868 (sub_14001B868.c)
 */

__int64 sub_14001A130()
{
  ULONG SessionId; // ebx
  HANDLE v2; // rcx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  SessionId = NtCurrentPeb()->SessionId;
  if ( dword_1400AA3A4 && SessionId != RtlGetCurrentServiceSessionId() )
  {
    if ( Binding && hTargetProcessHandle && WaitForSingleObject(hTargetProcessHandle, 0) == 258 )
      return 1LL;
    sub_14001B868(1LL);
  }
  v2 = hEvent;
  if ( !hEvent )
  {
    if ( !SessionId )
    {
      if ( Binding || !(unsigned int)sub_14001A920(0LL, phNewToken, &v3) )
        goto LABEL_14;
      goto LABEL_16;
    }
    if ( (unsigned int)sub_14001A920(1LL, phNewToken, &v3) )
      goto LABEL_16;
    v2 = hEvent;
  }
  if ( !SessionId || v2 && !WaitForSingleObject(v2, 0xEA60u) )
  {
LABEL_14:
    while ( RpcMgmtIsServerListening(Binding) == 1715 )
      Sleep(0x12Cu);
    dword_1400AA3A4 = 1;
    return 1LL;
  }
LABEL_16:
  sub_14001B868(1LL);
  return 0LL;
}
