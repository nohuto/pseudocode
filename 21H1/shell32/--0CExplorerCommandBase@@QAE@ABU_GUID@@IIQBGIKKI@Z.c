/*
 * XREFs of ??0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z @ 0x69A96CB9
 * Callers:
 *     CreateInstance_CFolderOptionsCommand_ @ 0x69A9655B (CreateInstance_CFolderOptionsCommand_.c)
 *     ??0CAddMediaServerCommand@@QAE@XZ @ 0x69A96C55 (--0CAddMediaServerCommand@@QAE@XZ.c)
 *     ??0COpenOnlineExplorerCommand@@QAE@XZ @ 0x69A96D6E (--0COpenOnlineExplorerCommand@@QAE@XZ.c)
 *     ??0CPlayAll@@QAE@XZ @ 0x69A96E5E (--0CPlayAll@@QAE@XZ.c)
 *     ??0CRemoveMediaServerCommand@@QAE@XZ @ 0x69A96F03 (--0CRemoveMediaServerCommand@@QAE@XZ.c)
 *     ??0CViewOptionsCommand@@QAE@XZ @ 0x69A96FFE (--0CViewOptionsCommand@@QAE@XZ.c)
 *     ??0CViewRemotePrintersCommand@@QAE@XZ @ 0x69A97033 (--0CViewRemotePrintersCommand@@QAE@XZ.c)
 *     ??0CDrivesCleanUpCommand@@QAE@XZ @ 0x69AD9ABF (--0CDrivesCleanUpCommand@@QAE@XZ.c)
 *     ??0CDrivesDefragmentCommand@@QAE@XZ @ 0x69AD9AEC (--0CDrivesDefragmentCommand@@QAE@XZ.c)
 *     ??0?$CColumnListCommand@VCAddColumnCommand@@@@QAE@XZ @ 0x69B18179 (--0-$CColumnListCommand@VCAddColumnCommand@@@@QAE@XZ.c)
 *     ??0?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@QAE@XZ @ 0x69B1819F (--0-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@QAE@XZ.c)
 *     ??0?$CColumnListCommand@VCSelectSortByColumnCommand@@@@QAE@XZ @ 0x69B181C5 (--0-$CColumnListCommand@VCSelectSortByColumnCommand@@@@QAE@XZ.c)
 *     ??0CChooseColumnsCommand@@QAE@XZ @ 0x69B181EB (--0CChooseColumnsCommand@@QAE@XZ.c)
 *     ??0CHideSelectedCommand@@QAE@XZ @ 0x69B18210 (--0CHideSelectedCommand@@QAE@XZ.c)
 *     ??0CIconSizeCommand@@QAE@XZ @ 0x69B18235 (--0CIconSizeCommand@@QAE@XZ.c)
 *     ??0CNavPaneOptionCommand@@QAE@P6GHXZP6GJH@Z@Z @ 0x69B1825A (--0CNavPaneOptionCommand@@QAE@P6GHXZP6GJH@Z@Z.c)
 *     ??0CSelectColumnCommandBase@@QAE@ABU_tagpropertykey@@@Z @ 0x69B18291 (--0CSelectColumnCommandBase@@QAE@ABU_tagpropertykey@@@Z.c)
 *     ??0CSelectIconSizeCommand@@QAE@ABUICON_SIZE_PARAM@@@Z @ 0x69B182D3 (--0CSelectIconSizeCommand@@QAE@ABUICON_SIZE_PARAM@@@Z.c)
 *     ??0CSizeAllColumnsCommand@@QAE@XZ @ 0x69B18338 (--0CSizeAllColumnsCommand@@QAE@XZ.c)
 *     ??0CSortOrderCommand@@QAE@W4SORTORDERTYPE@@H@Z @ 0x69B1835D (--0CSortOrderCommand@@QAE@W4SORTORDERTYPE@@H@Z.c)
 *     ??0CToggleShellSettingCommand@@QAE@K@Z @ 0x69B18398 (--0CToggleShellSettingCommand@@QAE@K@Z.c)
 *     ??0CExplorerCommandOverCommandStoreVerbList@@QAE@XZ @ 0x69B2F97A (--0CExplorerCommandOverCommandStoreVerbList@@QAE@XZ.c)
 *     ??0CExplorerCommandOverIContextMenu@@QAE@XZ @ 0x69B2F9AB (--0CExplorerCommandOverIContextMenu@@QAE@XZ.c)
 *     ?CExplorerSubCommandOverIContextMenu_CreateInstance@@YGJPAUIContextMenu3@@IPBGABU_GUID@@PAPAX@Z @ 0x69B2FCB0 (-CExplorerSubCommandOverIContextMenu_CreateInstance@@YGJPAUIContextMenu3@@IPBGABU_GUID@@PAPAX@Z.c)
 *     ??0COpenCmdPromptAsAdmin@@QAE@XZ @ 0x69B59E79 (--0COpenCmdPromptAsAdmin@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

CExplorerCommandBase *__thiscall CExplorerCommandBase::CExplorerCommandBase(
        CExplorerCommandBase *this,
        const struct _GUID *a2,
        unsigned int a3,
        unsigned int a4,
        const unsigned __int16 *a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8,
        unsigned int a9)
{
  CExplorerCommandBase *result; // eax

  *((_DWORD *)this + 1) = 0;
  *(_DWORD *)this = &CExplorerCommandBase::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *((_DWORD *)this + 3) = 0;
  *((struct _GUID *)this + 1) = *a2;
  *((_DWORD *)this + 8) = a3;
  *((_DWORD *)this + 9) = a4;
  *((_DWORD *)this + 10) = a5;
  *((_DWORD *)this + 11) = a6;
  *((_DWORD *)this + 12) = a7;
  *((_DWORD *)this + 13) = a8;
  result = this;
  *((_DWORD *)this + 14) = 0;
  return result;
}
