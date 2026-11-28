/*
 * XREFs of TcpUnsegmentTcbSend @ 0x1C0138B98
 * Callers:
 *     TcpSegmentTcbSend @ 0x1C005F7B0 (TcpSegmentTcbSend.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C0036B7C (NetioRestoreNetBuffer.c)
 */

void __fastcall TcpUnsegmentTcbSend(__int64 a1, __int64 a2)
{
  struct _MDL **v3; // rdx
  struct _MDL *v4; // rcx

  NetioRestoreNetBuffer((PNET_BUFFER)a1, a2);
  while ( 1 )
  {
    v3 = *(struct _MDL ***)(a1 + 32);
    v4 = *v3;
    if ( !*v3 )
      break;
    *v3 = v4->Next;
    if ( v4->Next || (*(_DWORD *)(a1 + 92) & 4) == 0 )
      IoFreeMdl(v4);
    else
      NetioFreeMdl(v4, v3);
  }
}
