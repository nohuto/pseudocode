/*
 * XREFs of IPSecCalculateIPHeaderChecksumBeforeTunneling @ 0x1C024A698
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x1C024AC3C (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IPSecGetIPHeaderFromNetBuffer @ 0x1C023B97C (IPSecGetIPHeaderFromNetBuffer.c)
 *     IPSecSetChecksumInNetBuffer @ 0x1C024B0D4 (IPSecSetChecksumInNetBuffer.c)
 */

_BYTE *__fastcall IPSecCalculateIPHeaderChecksumBeforeTunneling(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  struct _NET_BUFFER *Alignment; // rdi
  _BYTE *result; // rax
  char v8; // al
  _BYTE *v9; // [rsp+20h] [rbp-78h] BYREF
  struct _NET_BUFFER *v10; // [rsp+28h] [rbp-70h]
  __int128 v11; // [rsp+30h] [rbp-68h]
  int v12; // [rsp+40h] [rbp-58h]
  int v13; // [rsp+44h] [rbp-54h]
  __int64 v14; // [rsp+48h] [rbp-50h]
  _BYTE v15[40]; // [rsp+50h] [rbp-48h] BYREF

  Alignment = *(struct _NET_BUFFER **)(a4 + 8);
  v10 = 0LL;
  v14 = 0LL;
  result = memset(v15, 0, sizeof(v15));
  if ( !a2 )
  {
    result = *(_BYTE **)a3;
    v12 = 0;
    v13 = 0;
    v9 = result;
    v11 = 0LL;
    while ( Alignment && Alignment->DataLength >= 0x14 )
    {
      result = IPSecGetIPHeaderFromNetBuffer(Alignment, v15, 0);
      if ( result )
      {
        v8 = *result & 0xF;
        v10 = Alignment;
        LODWORD(v14) = (unsigned __int8)(4 * v8);
        result = (_BYTE *)(*(__int64 (__fastcall **)(_BYTE **))(*(_QWORD *)(a3 + 8) + 8LL))(&v9);
        if ( (_WORD)result != 0xFFFF )
          result = (_BYTE *)IPSecSetChecksumInNetBuffer((unsigned __int16)result, Alignment);
        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      }
    }
  }
  return result;
}
