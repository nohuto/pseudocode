/*
 * XREFs of IppUpdateMinimumReceivedHopCount @ 0x1C0182004
 * Callers:
 *     IppReceivePacketForPromiscuousListener @ 0x1C0181F20 (IppReceivePacketForPromiscuousListener.c)
 * Callees:
 *     HasPrefix @ 0x1C0186958 (HasPrefix.c)
 */

void __fastcall IppUpdateMinimumReceivedHopCount(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v4; // di
  unsigned __int8 v5; // r11
  _DWORD *v6; // rax

  if ( *(_DWORD *)(a3 + 248) == 1 )
  {
    v4 = *(_BYTE *)(a2 + 459);
    v5 = *(_BYTE *)((unsigned __int8)byte_1C020199D[16 * (*(_WORD *)(a1 + 28) & 1)] + *(_QWORD *)(a3 + 272)) & 0x1F;
    if ( v5 < v4 )
    {
      if ( v5 )
      {
        v6 = *(_DWORD **)(a3 + 208);
        if ( *v6 != 1634496585
          || !(unsigned __int8)HasPrefix(*(_QWORD *)(a3 + 256), *(_QWORD *)(a3 + 240), (unsigned int)v6[40])
          || (v5 = 31, v4 > 0x1Fu) )
        {
          *(_BYTE *)(a2 + 459) = v5;
        }
      }
    }
  }
}
