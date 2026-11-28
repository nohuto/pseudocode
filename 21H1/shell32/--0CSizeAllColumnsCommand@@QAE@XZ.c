/*
 * XREFs of ??0CSizeAllColumnsCommand@@QAE@XZ @ 0x69B18338
 * Callers:
 *     CreateInstance_CSizeAllColumnsCommand_ @ 0x69B17BCE (CreateInstance_CSizeAllColumnsCommand_.c)
 * Callees:
 *     ??0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z @ 0x69A96CB9 (--0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z.c)
 */

CSizeAllColumnsCommand *__thiscall CSizeAllColumnsCommand::CSizeAllColumnsCommand(CSizeAllColumnsCommand *this)
{
  CSizeAllColumnsCommand *v1; // ecx
  CSizeAllColumnsCommand *result; // eax

  CExplorerCommandBase::CExplorerCommandBase(
    this,
    &CLSID_ExplorerSizeAllColumnsCommand,
    0,
    0,
    0,
    0,
    0,
    0,
    (unsigned int)this);
  *(_DWORD *)v1 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  result = v1;
  *((_DWORD *)v1 + 2) = &CSizeAllColumnsCommand::`vftable'{for `IExplorerCommand2'};
  return result;
}
