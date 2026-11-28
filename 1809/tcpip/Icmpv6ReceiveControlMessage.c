/*
 * XREFs of Icmpv6ReceiveControlMessage @ 0x1C009B500
 * Callers:
 *     <none>
 * Callees:
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C0001CFC (Icmpv6pHandleEchoReplyAndError.c)
 *     LogEtwIcmpDrop @ 0x1C00DFADC (LogEtwIcmpDrop.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 */

void __fastcall Icmpv6ReceiveControlMessage(__int64 a1)
{
  int v1; // edi
  __int64 v3; // rdx
  struct _NET_BUFFER *v4; // rcx
  _BYTE *DataBuffer; // rax
  int *v6; // rax
  __int64 Storage; // [rsp+50h] [rbp-18h] BYREF

  v1 = 0;
  Storage = 0LL;
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = 0;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(struct _NET_BUFFER **)(v3 + 8);
  if ( v4->DataLength < 8 )
  {
    v6 = *(int **)(a1 + 192);
    if ( v6 )
      v1 = *v6;
    *(_DWORD *)(v3 + 140) = -1073741250;
    LogEtwIcmpDrop(
      (unsigned int)Ipv6Global,
      1,
      *(unsigned __int8 *)(a1 + 152),
      *(unsigned __int8 *)(a1 + 153),
      1,
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL),
      v1,
      *(_QWORD *)(a1 + 24),
      **(_QWORD **)(*(_QWORD *)(a1 + 208) + 16LL));
  }
  else
  {
    DataBuffer = NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
    if ( *DataBuffer != 0x80 || DataBuffer[1] )
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741250;
    else
      Icmpv6pHandleEchoReplyAndError(
        *(unsigned __int8 *)(a1 + 152),
        *(unsigned __int8 *)(a1 + 153),
        *(_DWORD *)(a1 + 156),
        a1,
        (__int64)DataBuffer);
  }
}
