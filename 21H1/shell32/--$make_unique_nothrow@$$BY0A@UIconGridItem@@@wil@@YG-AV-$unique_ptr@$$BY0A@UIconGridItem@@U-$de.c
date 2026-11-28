/*
 * XREFs of ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YG?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@I@Z @ 0x6994E3B8
 * Callers:
 *     ?RefreshDataModel@IconLayoutEngine@@QAEJ_N@Z @ 0x6994D5E5 (-RefreshDataModel@IconLayoutEngine@@QAEJ_N@Z.c)
 *     ?SetIcons@DesktopData@@QAEJPBUIconGridItem@@IW4SetIconFlags@@@Z @ 0x6994E267 (-SetIcons@DesktopData@@QAEJPBUIconGridItem@@IW4SetIconFlags@@@Z.c)
 *     ?UpdateView@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x6995BD9D (-UpdateView@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QAEJPBVDesktopDictionary@@PAV1@W4SetIconFlags@@@Z @ 0x69979E88 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QAEJPBVDesktopDictionary@@PAV1@W4SetIconFlags@@@.c)
 *     ?LinkTo@DesktopData@@QAEJPBV1@PBVDesktopMatchInformation@@@Z @ 0x6997A980 (-LinkTo@DesktopData@@QAEJPBV1@PBVDesktopMatchInformation@@@Z.c)
 *     ?FixupShiftedLinkProblems@DesktopData@@QAEJXZ @ 0x6997AF4C (-FixupShiftedLinkProblems@DesktopData@@QAEJXZ.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QAEJXZ @ 0x69D0CFA5 (-CopyFromLinkTargetAndUnlink@DesktopData@@QAEJXZ.c)
 * Callees:
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x6997C800 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

_DWORD *__fastcall wil::make_unique_nothrow<IconGridItem [0]>(_DWORD *a1, unsigned int a2)
{
  int v3; // ecx
  unsigned int v4; // ebx
  unsigned int *v5; // eax
  unsigned int *v6; // esi
  void *v7; // esi
  size_t v9; // [esp-4h] [ebp-18h]

  v3 = (20 * (unsigned __int64)a2) >> 32 != 0 ? -1 : 20 * a2;
  v4 = __CFADD__(v3, 4) ? -1 : v3 + 4;
  v5 = (unsigned int *)operator new[](v4, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    LODWORD(v9) = v4;
    memset(v5, 0, v9);
    *v6 = a2;
    v7 = v6 + 1;
    `eh vector constructor iterator'(
      v7,
      0x14u,
      a2,
      (void (__thiscall *)(void *))IconGridItem::IconGridItem,
      (void (__thiscall *)(void *))IconGridItem::~IconGridItem);
  }
  else
  {
    v7 = 0;
  }
  *a1 = v7;
  return a1;
}
