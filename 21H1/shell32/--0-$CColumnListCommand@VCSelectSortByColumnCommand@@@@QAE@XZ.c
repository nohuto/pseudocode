/*
 * XREFs of ??0?$CColumnListCommand@VCSelectSortByColumnCommand@@@@QAE@XZ @ 0x69B181C5
 * Callers:
 *     CreateInstance_CColumnListCommand_CSelectSortByColumnCommand___ @ 0x69B179A1 (CreateInstance_CColumnListCommand_CSelectSortByColumnCommand___.c)
 * Callees:
 *     ??0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z @ 0x69A96CB9 (--0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z.c)
 */

_DWORD *__thiscall CColumnListCommand<CSelectSortByColumnCommand>::CColumnListCommand<CSelectSortByColumnCommand>(
        CExplorerCommandBase *this)
{
  _DWORD *v1; // ecx
  _DWORD *result; // eax

  CExplorerCommandBase::CExplorerCommandBase(this, &GUID_NULL, 0, 0, 0, 0, 0, 1u, (unsigned int)this);
  *v1 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  result = v1;
  v1[2] = &CColumnListCommand<CSelectSortByColumnCommand>::`vftable'{for `IExplorerCommand2'};
  return result;
}
