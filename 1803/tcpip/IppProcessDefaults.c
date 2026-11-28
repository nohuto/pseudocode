/*
 * XREFs of IppProcessDefaults @ 0x1C0154120
 * Callers:
 *     IpNlpFastContinueSendDatagram @ 0x1C0027C70 (IpNlpFastContinueSendDatagram.c)
 *     IppInspectBuildHeaders @ 0x1C0153690 (IppInspectBuildHeaders.c)
 * Callees:
 *     <none>
 */

char __fastcall IppProcessDefaults(__int64 a1, __int16 a2, __int16 a3, __int64 a4)
{
  __int64 v4; // rax

  if ( a2 && a3 == 6 )
    *(_BYTE *)(a4 + 89) |= 1u;
  v4 = *(_QWORD *)(a4 + 200);
  if ( v4 )
  {
    LOBYTE(v4) = *(_BYTE *)(v4 + 40);
    if ( (v4 & 0x10) != 0 )
    {
      *(_BYTE *)(a4 + 88) &= ~4u;
      *(_BYTE *)(a4 + 89) |= 8u;
    }
  }
  if ( *(_DWORD *)(a4 + 36) == -1 )
  {
    if ( *(_DWORD *)(a4 + 248) == 3 )
    {
      *(_DWORD *)(a4 + 36) = 1;
    }
    else
    {
      LOBYTE(v4) = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a4 + 208) + 8LL) + 456LL);
      if ( !(_BYTE)v4 )
        LOBYTE(v4) = *(_BYTE *)(*(_QWORD *)(a4 + 192) + 65LL);
      *(_DWORD *)(a4 + 36) = (unsigned __int8)v4;
    }
  }
  if ( *(_DWORD *)(a4 + 40) == 255 )
    *(_DWORD *)(a4 + 40) = 0;
  return v4;
}
