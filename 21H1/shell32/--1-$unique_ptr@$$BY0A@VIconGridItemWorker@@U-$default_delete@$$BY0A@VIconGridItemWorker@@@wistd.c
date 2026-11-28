/*
 * XREFs of ??1?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@QAE@XZ @ 0x699744A4
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z @ 0x6994F3E0 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z.c)
 *     ?CommitEscrowedIcons@DesktopData@@QAEJPAW4SetIconFlags@@@Z @ 0x699503B8 (-CommitEscrowedIcons@DesktopData@@QAEJPAW4SetIconFlags@@@Z.c)
 *     ?CopyLayout@DesktopCopier@@SGJPAVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z @ 0x69D0DD99 (-CopyLayout@DesktopCopier@@SGJPAVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z.c)
 *     ?ReLink@DesktopCopier@@SGJPBVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z @ 0x69D0DF86 (-ReLink@DesktopCopier@@SGJPBVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z.c)
 * Callees:
 *     ??_EIconGridItemWorker@@QAEPAXI@Z @ 0x699744B6 (--_EIconGridItemWorker@@QAEPAXI@Z.c)
 */

IconGridItemWorker *__thiscall wistd::unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>::~unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>(
        int *this)
{
  IconGridItemWorker *result; // eax

  result = (IconGridItemWorker *)*this;
  *this = 0;
  if ( result )
    return (IconGridItemWorker *)IconGridItemWorker::`vector deleting destructor'(result, (unsigned int)this);
  return result;
}
