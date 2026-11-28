/*
 * XREFs of ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x1800051D8
 * Callers:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x1800042E0 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z @ 0x180005060 (-ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z.c)
 *     ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z @ 0x1804DBBD4 (-CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z.c)
 *     ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ @ 0x1804DD0A4 (-FixupShiftedLinkProblems@DesktopData@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall WorkspaceData::IconIsOnScreen(__int64 a1, float *a2)
{
  float v2; // xmm1_4
  bool result; // al

  result = 0;
  if ( *a2 >= 0.0 && (float)((float)((float)*(int *)(a1 + 40) + *(float *)(a1 + 48)) - 1.0) >= *a2 )
  {
    v2 = a2[1];
    if ( v2 >= 0.0 && (float)((float)((float)*(int *)(a1 + 44) + *(float *)(a1 + 52)) - 1.0) >= v2 )
      return 1;
  }
  return result;
}
