/*
 * XREFs of TcpUnsegmentTcbSend @ 0x1C00F0E74
 * Callers:
 *     TcpSegmentTcbSend @ 0x1C0023D80 (TcpSegmentTcbSend.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C006FCE0 (NetioRestoreNetBuffer.c)
 */

void __fastcall TcpUnsegmentTcbSend(__int64 a1)
{
  struct _MDL **v2; // rdx
  struct _MDL *v3; // rcx

  NetioRestoreNetBuffer((PNET_BUFFER)a1);
  while ( 1 )
  {
    v2 = *(struct _MDL ***)(a1 + 32);
    v3 = *v2;
    if ( !*v2 )
      break;
    *v2 = v3->Next;
    if ( v3->Next || (*(_DWORD *)(a1 + 92) & 4) == 0 )
      IoFreeMdl(v3);
    else
      NetioFreeMdl(v3);
  }
}
