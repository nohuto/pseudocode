/*
 * XREFs of ?_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x1803A51E8
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1803A6038 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x1801816CC (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     ?_SetTileViewInfo@CListViewHost@@AEAAXXZ @ 0x1803A5D34 (-_SetTileViewInfo@CListViewHost@@AEAAXXZ.c)
 */

void __fastcall CListViewHost::_OnPreViewModeSwitch(
        CListViewHost *this,
        enum FOLDERVIEWMODE a2,
        enum FOLDERVIEWMODE a3)
{
  int v6; // ecx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned int v10; // eax
  __int64 v11; // r8

  if ( a3 == FVM_TILE )
    CListViewHost::_SetTileViewInfo(this);
  if ( a2 )
    *((_DWORD *)this + 210) &= ~1u;
  v6 = *((_DWORD *)this + 246);
  if ( (v6 & 0x20000) != 0 )
  {
    v7 = LogicalViewModeFromViewMode(a3);
    v9 = 0LL;
    if ( v7 == 3 )
      v9 = (unsigned int)v8;
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**((_QWORD **)this + 108) + 648LL))(
      *((_QWORD *)this + 108),
      v8,
      v9,
      0LL);
    v6 = *((_DWORD *)this + 246);
  }
  v10 = 0x200000;
  if ( a3 != FVM_THUMBNAIL )
    v10 = 0;
  v11 = v10;
  if ( (v6 & 0x200000) != 0 && (a3 != FVM_TILE || (v6 & 0x2000000) != 0) )
    v11 = v10 | 0x20;
  (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**((_QWORD **)this + 108) + 648LL))(
    *((_QWORD *)this + 108),
    2097184LL,
    v11,
    0LL);
}
