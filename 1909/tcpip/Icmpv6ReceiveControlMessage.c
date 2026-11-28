/*
 * XREFs of Icmpv6ReceiveControlMessage @ 0x1C0066760
 * Callers:
 *     <none>
 * Callees:
 *     LogEtwIcmpDrop @ 0x1C0066D10 (LogEtwIcmpDrop.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C01ADBD8 (Icmpv6pHandleEchoReplyAndError.c)
 */

__int64 __fastcall Icmpv6ReceiveControlMessage(__int64 a1)
{
  __int64 v1; // rax
  int v2; // edi
  __int64 v4; // rdx
  struct _NET_BUFFER *v5; // rcx
  _BYTE *DataBuffer; // rax
  __int64 result; // rax
  int *v8; // rax
  __int64 Storage; // [rsp+50h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v2 = 0;
  Storage = 0LL;
  *(_DWORD *)(v1 + 140) = 0;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(struct _NET_BUFFER **)(v4 + 8);
  if ( v5->DataLength < 8 )
  {
    v8 = *(int **)(a1 + 192);
    if ( v8 )
      v2 = *v8;
    *(_DWORD *)(v4 + 140) = -1073741250;
    return LogEtwIcmpDrop(
             (unsigned int)Ipv6Global,
             1,
             *(unsigned __int8 *)(a1 + 152),
             *(unsigned __int8 *)(a1 + 153),
             1,
             *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL),
             v2,
             *(_QWORD *)(a1 + 24),
             **(_QWORD **)(*(_QWORD *)(a1 + 208) + 16LL));
  }
  else
  {
    DataBuffer = NdisGetDataBuffer(v5, 8u, &Storage, 4u, 0);
    if ( *DataBuffer != 0x80 || DataBuffer[1] )
    {
      result = *(_QWORD *)(a1 + 8);
      *(_DWORD *)(result + 140) = -1073741250;
    }
    else
    {
      return Icmpv6pHandleEchoReplyAndError(
               *(unsigned __int8 *)(a1 + 152),
               *(unsigned __int8 *)(a1 + 153),
               *(_DWORD *)(a1 + 156),
               a1,
               (LARGE_INTEGER)DataBuffer);
    }
  }
  return result;
}
