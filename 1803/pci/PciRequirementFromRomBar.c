/*
 * XREFs of PciRequirementFromRomBar @ 0x1C0002C60
 * Callers:
 *     PciType1_GetRequirements @ 0x1C0003020 (PciType1_GetRequirements.c)
 *     PciType0_GetRequirements @ 0x1C0005600 (PciType0_GetRequirements.c)
 * Callees:
 *     PciGetLengthFromBar @ 0x1C0008C54 (PciGetLengthFromBar.c)
 */

__int64 __fastcall PciRequirementFromRomBar(unsigned int a1, char a2, __int64 a3)
{
  unsigned int v4; // ebx
  int LengthFromBar; // eax
  __int64 v7; // r10
  __int64 v8; // r11

  v4 = a1 & 0xFFFFF800;
  if ( (a1 & 0xFFFFF800) != 0 )
  {
    *(_WORD *)(a3 + 1) = 259;
    *(_WORD *)(a3 + 4) = 129;
    *(_DWORD *)(a3 + 28) = 0;
    LengthFromBar = PciGetLengthFromBar(0LL, a1);
    *(_DWORD *)(v7 + 8) = LengthFromBar;
    *(_DWORD *)(v7 + 12) = LengthFromBar;
    *(_QWORD *)(v7 + 16) = v8;
    *(_QWORD *)(v7 + 24) = v4 | (unsigned __int64)(unsigned int)(LengthFromBar - 1);
    if ( (a2 & 1) == 0 )
      *(_WORD *)(v7 + 4) = 4225;
  }
  else
  {
    *(_WORD *)a3 = 0;
    *(_WORD *)(a3 + 4) = 0;
  }
  return 0LL;
}
