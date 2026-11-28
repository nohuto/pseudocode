/*
 * XREFs of ?IsLinked@DesktopData@@QEBA_NXZ @ 0x18007F6A4
 * Callers:
 *     ?WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x18007CF14 (-WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x18007D4A8 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x18007D600 (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x18007DB94 (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x18007E360 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z @ 0x18007F680 (-ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z.c)
 *     ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ @ 0x1805583CC (-FixupShiftedLinkProblems@DesktopData@@QEAAJXZ.c)
 *     ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z @ 0x180558B58 (-LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z.c)
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x180558ED0 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 *     ?CheckAgainstConstraints@DesktopMatcher@@CAJPEBVDesktopMatchInformation@@PEBVDesktopData@@PEA_NPEA_K@Z @ 0x1805599B4 (-CheckAgainstConstraints@DesktopMatcher@@CAJPEBVDesktopMatchInformation@@PEBVDesktopData@@PEA_NP.c)
 * Callees:
 *     <none>
 */

char __fastcall DesktopData::IsLinked(DesktopData **this)
{
  char result; // al

  result = 0;
  if ( this[12] )
  {
    if ( this[12] != (DesktopData *)this )
      return 1;
  }
  return result;
}
