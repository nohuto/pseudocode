/*
 * XREFs of TcpCopyCachedState @ 0x1C010B1FC
 * Callers:
 *     TcpInitiateOffload @ 0x1C010B6DC (TcpInitiateOffload.c)
 *     TcpUpdateOffload @ 0x1C010E154 (TcpUpdateOffload.c)
 * Callees:
 *     OlmQueryResetOption @ 0x1C0102E3C (OlmQueryResetOption.c)
 */

char __fastcall TcpCopyCachedState(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r10
  __int64 v3; // r11
  __int64 v4; // rax
  __int64 v5; // r10
  __int64 v6; // r11

  a2[1] = 0;
  *a2 = 44;
  a2[3] = *(_DWORD *)(a1 + 576);
  if ( OlmQueryResetOption(a1, 0xFFFF, 4098) )
    *(_WORD *)(v2 + 8) |= 0x10u;
  if ( (*(_BYTE *)(v3 + 610) & 8) != 0 )
  {
    *(_WORD *)(v2 + 8) |= 1u;
    *(_DWORD *)(v2 + 24) = *(_DWORD *)(v3 + 580);
    *(_DWORD *)(v2 + 28) = *(_DWORD *)(v3 + 584);
    *(_BYTE *)(v2 + 20) = *(_BYTE *)(v3 + 607);
    if ( OlmQueryResetOption(v3, 0xFFFF, 8)
      || OlmQueryResetOption(v3, 65532, -1744830460)
      || OlmQueryResetOption(v3, 6, 3) )
    {
      *(_WORD *)(v2 + 8) |= 4u;
    }
  }
  *(_DWORD *)(v2 + 32) = *(_DWORD *)(v3 + 588);
  LOBYTE(v4) = OlmQueryResetOption(v3, 6, 5);
  if ( (_BYTE)v4 )
    *(_WORD *)(v5 + 8) |= 8u;
  if ( (*(_BYTE *)(v6 + 609) & 0x40) == 0 )
  {
    v4 = *(_QWORD *)(v6 + 704);
    if ( (*(_DWORD *)(v4 + 80) & 0x400000) == 0 )
      *(_WORD *)(v5 + 8) |= 2u;
  }
  return v4;
}
