/*
 * XREFs of ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YG?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@I@Z @ 0x69950B80
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z @ 0x6994F3E0 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z.c)
 *     ?CommitEscrowedIcons@DesktopData@@QAEJPAW4SetIconFlags@@@Z @ 0x699503B8 (-CommitEscrowedIcons@DesktopData@@QAEJPAW4SetIconFlags@@@Z.c)
 *     ?GetCompatibilityForRelink@DesktopMatcher@@CGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility@@PBVDesktopMatchInformation@@@Z @ 0x69D0DBA5 (-GetCompatibilityForRelink@DesktopMatcher@@CGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility@@PB.c)
 *     ?CopyLayout@DesktopCopier@@SGJPAVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z @ 0x69D0DD99 (-CopyLayout@DesktopCopier@@SGJPAVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z.c)
 *     ?ReLink@DesktopCopier@@SGJPBVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z @ 0x69D0DF86 (-ReLink@DesktopCopier@@SGJPBVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_V@YAXPAXI@Z @ 0x6997C02D (--_V@YAXPAXI@Z.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x6997C800 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

_DWORD *__fastcall wil::make_unique_nothrow<IconGridItemWorker [0]>(_DWORD *a1, unsigned int a2)
{
  int v4; // ecx
  unsigned int *v5; // eax
  _DWORD *v6; // esi

  v4 = (unsigned __int64)a2 >> 27 != 0 ? -1 : 32 * a2;
  v5 = (unsigned int *)operator new[](__CFADD__(v4, 4) ? -1 : v4 + 4, (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0;
  if ( v5 )
  {
    v6 = v5 + 1;
    *v5 = a2;
    `eh vector constructor iterator'(
      v5 + 1,
      0x20u,
      a2,
      (void (__thiscall *)(void *))IconGridItemWorker::IconGridItemWorker,
      (void (__thiscall *)(void *))IconGridItemWorker::~IconGridItemWorker);
  }
  *a1 = v6;
  return a1;
}
