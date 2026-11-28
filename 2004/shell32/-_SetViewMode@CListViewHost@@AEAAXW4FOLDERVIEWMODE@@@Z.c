/*
 * XREFs of ?_SetViewMode@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@@Z @ 0x1800CC118
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800CE214 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 * Callees:
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x1800CCC98 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 */

void __fastcall CListViewHost::_SetViewMode(CListViewHost *this, enum FOLDERVIEWMODE a2)
{
  enum FOLDERLOGICALVIEWMODE v2; // eax
  __int64 v3; // r9
  unsigned int v4; // r8d
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx

  *((_DWORD *)this + 251) = a2;
  v2 = LogicalViewModeFromViewMode(a2);
  v4 = 2;
  *(_DWORD *)(v3 + 1008) = v2;
  v6 = v5 - 2;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 2;
        if ( !v9 || v9 == 2 )
          v4 = 4;
        else
          v4 = 0;
      }
      else
      {
        v4 = 1;
      }
    }
    else
    {
      v4 = 3;
    }
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v3 + 880) + 240LL))(*(_QWORD *)(v3 + 880), v4);
}
