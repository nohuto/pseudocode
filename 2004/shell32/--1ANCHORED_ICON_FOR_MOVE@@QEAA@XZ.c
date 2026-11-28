/*
 * XREFs of ??1ANCHORED_ICON_FOR_MOVE@@QEAA@XZ @ 0x18042A2E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18004ACC4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall ANCHORED_ICON_FOR_MOVE::~ANCHORED_ICON_FOR_MOVE(ANCHORED_ICON_FOR_MOVE *this)
{
  char *v1; // rbx

  v1 = (char *)this + 16;
  if ( *((_QWORD *)this + 2) )
  {
    SafeRelease<IShellItemArray>((__int64 *)this + 2);
    *((_DWORD *)v1 + 2) = -1;
  }
}
