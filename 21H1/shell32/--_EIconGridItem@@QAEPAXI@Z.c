/*
 * XREFs of ??_EIconGridItem@@QAEPAXI@Z @ 0x69960E11
 * Callers:
 *     ?WriteIconNameTable@DesktopDictionary@@AAEJPAUIStream@@PAG@Z @ 0x699346AE (-WriteIconNameTable@DesktopDictionary@@AAEJPAUIStream@@PAG@Z.c)
 *     ??1?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QAE@XZ @ 0x6994E22D (--1-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QA.c)
 *     ?SetIcons@DesktopData@@QAEJPBUIconGridItem@@IW4SetIconFlags@@@Z @ 0x6994E267 (-SetIcons@DesktopData@@QAEJPBUIconGridItem@@IW4SetIconFlags@@@Z.c)
 *     ?LinkTo@DesktopData@@QAEJPBV1@PBVDesktopMatchInformation@@@Z @ 0x6997A980 (-LinkTo@DesktopData@@QAEJPBV1@PBVDesktopMatchInformation@@@Z.c)
 *     ?FixupShiftedLinkProblems@DesktopData@@QAEJXZ @ 0x6997AF4C (-FixupShiftedLinkProblems@DesktopData@@QAEJXZ.c)
 *     ??1DesktopData@@QAE@XZ @ 0x69C0112F (--1DesktopData@@QAE@XZ.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QAEJXZ @ 0x69D0CFA5 (-CopyFromLinkTargetAndUnlink@DesktopData@@QAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_V@YAXPAXI@Z @ 0x6997C02D (--_V@YAXPAXI@Z.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 */

_DWORD *__thiscall IconGridItem::`vector deleting destructor'(IconGridItem *this, unsigned int a2)
{
  _DWORD *v2; // esi

  v2 = (_DWORD *)((char *)this - 4);
  `eh vector destructor iterator'(
    this,
    0x14u,
    *((_DWORD *)this - 1),
    (void (__thiscall *)(void *))IconGridItem::~IconGridItem);
  operator delete[](v2, 20 * *v2 + 4);
  return v2;
}
