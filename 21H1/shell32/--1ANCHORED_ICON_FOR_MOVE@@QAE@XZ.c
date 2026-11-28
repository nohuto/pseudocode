/*
 * XREFs of ??1ANCHORED_ICON_FOR_MOVE@@QAE@XZ @ 0x69C00EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE(ANCHORED_ICON_FOR_MOVE *this)
{
  char *v1; // esi

  v1 = (char *)this + 16;
  if ( *((_DWORD *)this + 4) )
  {
    SafeRelease<IFolderFilter>((int *)this + 4);
    *((_DWORD *)v1 + 1) = -1;
  }
}
