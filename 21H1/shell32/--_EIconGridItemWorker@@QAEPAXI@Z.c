/*
 * XREFs of ??_EIconGridItemWorker@@QAEPAXI@Z @ 0x699744B6
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z @ 0x6994F3E0 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z.c)
 *     ??1?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@QAE@XZ @ 0x699744A4 (--1-$unique_ptr@$$BY0A@VIconGridItemWorker@@U-$default_delete@$$BY0A@VIconGridItemWorker@@@wistd.c)
 *     ?GetCompatibilityForRelink@DesktopMatcher@@CGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility@@PBVDesktopMatchInformation@@@Z @ 0x69D0DBA5 (-GetCompatibilityForRelink@DesktopMatcher@@CGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility@@PB.c)
 *     ?CopyLayout@DesktopCopier@@SGJPAVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z @ 0x69D0DD99 (-CopyLayout@DesktopCopier@@SGJPAVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z.c)
 *     ?ReLink@DesktopCopier@@SGJPBVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z @ 0x69D0DF86 (-ReLink@DesktopCopier@@SGJPBVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_V@YAXPAXI@Z @ 0x6997C02D (--_V@YAXPAXI@Z.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 */

_DWORD *__thiscall IconGridItemWorker::`vector deleting destructor'(IconGridItemWorker *this, unsigned int a2)
{
  _DWORD *v2; // esi

  v2 = (_DWORD *)((char *)this - 4);
  `eh vector destructor iterator'(
    this,
    0x20u,
    *((_DWORD *)this - 1),
    (void (__thiscall *)(void *))IconGridItemWorker::~IconGridItemWorker);
  operator delete[](v2, 32 * *v2 + 4);
  return v2;
}
