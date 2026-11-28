/*
 * XREFs of ??0?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@QAE@XZ @ 0x69B1819F
 * Callers:
 *     CreateInstance_CColumnListCommand_CSelectGroupByColumnCommand___ @ 0x69B1790D (CreateInstance_CColumnListCommand_CSelectGroupByColumnCommand___.c)
 * Callees:
 *     ??0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z @ 0x69A96CB9 (--0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z.c)
 */

_DWORD *__thiscall CColumnListCommand<CSelectGroupByColumnCommand>::CColumnListCommand<CSelectGroupByColumnCommand>(
        CExplorerCommandBase *this)
{
  _DWORD *v1; // ecx
  _DWORD *result; // eax

  CExplorerCommandBase::CExplorerCommandBase(this, &GUID_NULL, 0, 0, 0, 0, 0, 1u, (unsigned int)this);
  *v1 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  result = v1;
  v1[2] = &CColumnListCommand<CSelectGroupByColumnCommand>::`vftable'{for `IExplorerCommand2'};
  return result;
}
