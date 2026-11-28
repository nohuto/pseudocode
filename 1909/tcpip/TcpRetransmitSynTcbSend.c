/*
 * XREFs of TcpRetransmitSynTcbSend @ 0x1C014609C
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0040C80 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpSynTcbReceive @ 0x1C014B080 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpSynTcbSend @ 0x1C0137EFC (TcpSynTcbSend.c)
 */

void __fastcall TcpRetransmitSynTcbSend(__int64 a1, __int64 a2)
{
  char v2; // al
  char v3; // r8
  char v4; // dl

  v2 = *(_BYTE *)(a1 + 130);
  --*(_DWORD *)(a1 + 132);
  v3 = v2;
  if ( v2 < 0 && *(_BYTE *)(a1 + 129) > 1u )
  {
    v3 = v2 & 0x7F;
    *(_BYTE *)(a1 + 130) = v2 & 0x7F;
  }
  v4 = v3;
  if ( (v3 & 0x40) != 0 && ((*(_DWORD *)(a1 + 168) & 0xFFFFFF) == 2 || !*(_BYTE *)(*(_QWORD *)(a1 + 72) + 217LL)) )
  {
    v4 = v3;
    if ( *(_BYTE *)(a1 + 129) > 1u )
    {
      v4 = v3 & 0xBF;
      *(_BYTE *)(a1 + 162) = 0;
      *(_BYTE *)(a1 + 130) = v3 & 0xBF;
    }
  }
  if ( (v4 & 0x20) != 0 && !*(_BYTE *)(*(_QWORD *)(a1 + 72) + 185LL) && *(_BYTE *)(a1 + 129) > 1u )
    *(_BYTE *)(a1 + 130) = v4 & 0xDF;
  LOBYTE(a2) = 18;
  TcpSynTcbSend((unsigned __int16 *)a1, a2, 2u);
}
