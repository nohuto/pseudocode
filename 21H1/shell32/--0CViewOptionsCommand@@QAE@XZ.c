/*
 * XREFs of ??0CViewOptionsCommand@@QAE@XZ @ 0x69A96FFE
 * Callers:
 *     CreateInstance_CViewOptionsCommand_ @ 0x69A968ED (CreateInstance_CViewOptionsCommand_.c)
 * Callees:
 *     ??0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z @ 0x69A96CB9 (--0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z.c)
 */

CViewOptionsCommand *__thiscall CViewOptionsCommand::CViewOptionsCommand(CViewOptionsCommand *this)
{
  CViewOptionsCommand *v1; // ecx
  CViewOptionsCommand *result; // eax

  CExplorerCommandBase::CExplorerCommandBase(
    this,
    &CLSID_ViewOptionsCommand,
    0x7AD8u,
    0x7AD9u,
    L"shell32.dll",
    0x112u,
    0,
    0,
    (unsigned int)this);
  *(_DWORD *)v1 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  result = v1;
  *((_DWORD *)v1 + 2) = &CViewOptionsCommand::`vftable'{for `IExplorerCommand2'};
  return result;
}
