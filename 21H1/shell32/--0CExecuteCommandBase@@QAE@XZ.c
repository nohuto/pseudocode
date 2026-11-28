/*
 * XREFs of ??0CExecuteCommandBase@@QAE@XZ @ 0x698F5AC6
 * Callers:
 *     ??0COpenControlPanel@@QAE@XZ @ 0x698F5A78 (--0COpenControlPanel@@QAE@XZ.c)
 *     _CRunAsNewUser_CreateInstance@12 @ 0x69A1F920 (_CRunAsNewUser_CreateInstance@12.c)
 *     ??0CPlayExecute@@QAE@XZ @ 0x69A96E93 (--0CPlayExecute@@QAE@XZ.c)
 *     ?s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUID@@PAPAX@Z @ 0x69A9F711 (-s_CreateInstance@CExecuteCommon@@SGJP6GJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@ZABU_GUI.c)
 *     _CRestoreLibrariesExecute_CreateInstance@12 @ 0x69AEFAC0 (_CRestoreLibrariesExecute_CreateInstance@12.c)
 *     _CEmptyRecycleBinExecute_CreateInstance@12 @ 0x69AF5D80 (_CEmptyRecycleBinExecute_CreateInstance@12.c)
 *     _CRestoreFavoriteLinksExecute_CreateInstance@12 @ 0x69B130A0 (_CRestoreFavoriteLinksExecute_CreateInstance@12.c)
 *     _CScfFileExecute_CreateInstance@12 @ 0x69B60A00 (_CScfFileExecute_CreateInstance@12.c)
 *     _CHelpExecute_CreateInstance@12 @ 0x69B61FD0 (_CHelpExecute_CreateInstance@12.c)
 *     _CDiscImageMountVerb_CreateInstance@12 @ 0x69B95700 (_CDiscImageMountVerb_CreateInstance@12.c)
 *     _CCleanRecentDocsCommand_CreateInstance@12 @ 0x69BA9410 (_CCleanRecentDocsCommand_CreateInstance@12.c)
 *     _CExecuteOpenSearchDescription_CreateInstance@12 @ 0x69C9C5D0 (_CExecuteOpenSearchDescription_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CExecuteCommandBase *__thiscall CExecuteCommandBase::CExecuteCommandBase(CExecuteCommandBase *this)
{
  *(_DWORD *)this = &CHelpExecute::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 2) = &CExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *((_DWORD *)this + 3) = &CRunAsNewUser::`vftable'{for `IObjectWithAssociationElement'};
  *((_DWORD *)this + 4) = &CHelpExecute::`vftable'{for `IObjectWithSelection'};
  *((_DWORD *)this + 5) = 1;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  return this;
}
