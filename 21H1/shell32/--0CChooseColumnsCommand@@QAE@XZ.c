/*
 * XREFs of ??0CChooseColumnsCommand@@QAE@XZ @ 0x69B181EB
 * Callers:
 *     CreateInstance_CChooseColumnsCommand_ @ 0x69B17A35 (CreateInstance_CChooseColumnsCommand_.c)
 * Callees:
 *     ??0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z @ 0x69A96CB9 (--0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z.c)
 */

CChooseColumnsCommand *__thiscall CChooseColumnsCommand::CChooseColumnsCommand(CChooseColumnsCommand *this)
{
  CChooseColumnsCommand *v1; // ecx
  CChooseColumnsCommand *result; // eax

  CExplorerCommandBase::CExplorerCommandBase(this, &CLSID_ChooseColumnsCommand, 0, 0, 0, 0, 0, 0, (unsigned int)this);
  *(_DWORD *)v1 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  result = v1;
  *((_DWORD *)v1 + 2) = &CChooseColumnsCommand::`vftable'{for `IExplorerCommand2'};
  return result;
}
