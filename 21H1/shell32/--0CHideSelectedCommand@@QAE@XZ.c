/*
 * XREFs of ??0CHideSelectedCommand@@QAE@XZ @ 0x69B18210
 * Callers:
 *     CreateInstance_CHideSelectedCommand_ @ 0x69B17AC9 (CreateInstance_CHideSelectedCommand_.c)
 * Callees:
 *     ??0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z @ 0x69A96CB9 (--0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z.c)
 */

CHideSelectedCommand *__thiscall CHideSelectedCommand::CHideSelectedCommand(CHideSelectedCommand *this)
{
  CHideSelectedCommand *v1; // ecx
  CHideSelectedCommand *result; // eax

  CExplorerCommandBase::CExplorerCommandBase(
    this,
    &CLSID_ExplorerHideSelectedCommand,
    0,
    0,
    0,
    0,
    0,
    0,
    (unsigned int)this);
  *(_DWORD *)v1 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  result = v1;
  *((_DWORD *)v1 + 2) = &CHideSelectedCommand::`vftable'{for `IExplorerCommand2'};
  return result;
}
