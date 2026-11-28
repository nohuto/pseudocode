/*
 * XREFs of ??0?$CColumnListCommand@VCAddColumnCommand@@@@QAE@XZ @ 0x69B18179
 * Callers:
 *     CreateInstance_CColumnListCommand_CAddColumnCommand___ @ 0x69B17879 (CreateInstance_CColumnListCommand_CAddColumnCommand___.c)
 * Callees:
 *     ??0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z @ 0x69A96CB9 (--0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z.c)
 */

_DWORD *__thiscall CColumnListCommand<CAddColumnCommand>::CColumnListCommand<CAddColumnCommand>(
        CExplorerCommandBase *this)
{
  _DWORD *v1; // ecx
  _DWORD *result; // eax

  CExplorerCommandBase::CExplorerCommandBase(this, &GUID_NULL, 0, 0, 0, 0, 0, 1u, (unsigned int)this);
  *v1 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  result = v1;
  v1[2] = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `IExplorerCommand2'};
  return result;
}
