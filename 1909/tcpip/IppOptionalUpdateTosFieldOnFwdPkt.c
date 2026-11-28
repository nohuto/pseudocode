/*
 * XREFs of IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C0182EB4
 * Callers:
 *     IppForwardPacketsPostInspection @ 0x1C018271C (IppForwardPacketsPostInspection.c)
 *     IppGroupFragments @ 0x1C0193DE8 (IppGroupFragments.c)
 * Callees:
 *     NetioGetDataBufferIfSafe @ 0x1C018215C (NetioGetDataBufferIfSafe.c)
 *     Ipv4pUpdateTosFieldOnFwdPkt @ 0x1C01A2A60 (Ipv4pUpdateTosFieldOnFwdPkt.c)
 */

void __fastcall IppOptionalUpdateTosFieldOnFwdPkt(char *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  unsigned __int8 v6; // di
  char *DataBufferIfSafe; // rax
  char v8; // [rsp+38h] [rbp+10h] BYREF

  if ( (*(_BYTE *)(a2 + 176) & 0x10) == 0 && (*(_BYTE *)(a2 + 178) & 2) == 0 )
  {
    v4 = *(_QWORD *)(a2 + 8);
    if ( *(_QWORD *)(v4 + 168) )
    {
      v6 = NetioQueryNetBufferListTrafficClass(
             v4,
             *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL) + 40LL) + 28LL),
             &v8);
      if ( !v8 )
      {
        if ( a1 == Ipv4Global )
        {
          LOBYTE(v5) = v6;
          Ipv4pUpdateTosFieldOnFwdPkt(a2, v5);
        }
        else
        {
          DataBufferIfSafe = NetioGetDataBufferIfSafe(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL), 0x28u, 1);
          if ( DataBufferIfSafe )
            *(_DWORD *)DataBufferIfSafe = *(_DWORD *)DataBufferIfSafe & 0xFFFF3FF0 | _byteswap_ulong(v6 << 22);
        }
      }
      *(_BYTE *)(a2 + 178) |= 2u;
    }
  }
}
