/*
 * XREFs of ??1CExplorerCommandBase@@MAE@XZ @ 0x69A970BB
 * Callers:
 *     ??0CSelectIconSizeCommand@@QAE@ABUICON_SIZE_PARAM@@@Z @ 0x69B182D3 (--0CSelectIconSizeCommand@@QAE@ABUICON_SIZE_PARAM@@@Z.c)
 *     ?CExplorerSubCommandOverIContextMenu_CreateInstance@@YGJPAUIContextMenu3@@IPBGABU_GUID@@PAPAX@Z @ 0x69B2FCB0 (-CExplorerSubCommandOverIContextMenu_CreateInstance@@YGJPAUIContextMenu3@@IPBGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CExplorerCommandBase::~CExplorerCommandBase(CExplorerCommandBase *this)
{
  *((_DWORD *)this + 2) = &CExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
