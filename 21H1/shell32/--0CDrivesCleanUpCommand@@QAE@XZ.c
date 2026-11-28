/*
 * XREFs of ??0CDrivesCleanUpCommand@@QAE@XZ @ 0x69AD9ABF
 * Callers:
 *     CreateInstance_CDrivesCleanUpCommand_ @ 0x69AD9962 (CreateInstance_CDrivesCleanUpCommand_.c)
 * Callees:
 *     ??0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z @ 0x69A96CB9 (--0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z.c)
 */

CDrivesCleanUpCommand *__thiscall CDrivesCleanUpCommand::CDrivesCleanUpCommand(CDrivesCleanUpCommand *this)
{
  CDrivesCleanUpCommand *v1; // ecx
  CDrivesCleanUpCommand *result; // eax

  CExplorerCommandBase::CExplorerCommandBase(
    this,
    &CLSID_DrivesCleanUpCommand,
    0x9276u,
    0x9277u,
    0,
    0,
    0,
    0,
    (unsigned int)this);
  *(_DWORD *)v1 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  result = v1;
  *((_DWORD *)v1 + 2) = &CDrivesCleanUpCommand::`vftable'{for `IExplorerCommand2'};
  return result;
}
