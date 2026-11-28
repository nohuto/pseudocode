/*
 * XREFs of ??0CAddMediaServerCommand@@QAE@XZ @ 0x69A96C55
 * Callers:
 *     CreateInstance_CAddMediaServerCommand_ @ 0x69A964C7 (CreateInstance_CAddMediaServerCommand_.c)
 * Callees:
 *     ??0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z @ 0x69A96CB9 (--0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z.c)
 */

CAddMediaServerCommand *__thiscall CAddMediaServerCommand::CAddMediaServerCommand(CAddMediaServerCommand *this)
{
  CAddMediaServerCommand *v1; // ecx
  CAddMediaServerCommand *result; // eax

  CExplorerCommandBase::CExplorerCommandBase(
    this,
    &CLSID_AddMediaServerCommand,
    0x92E0u,
    0x92E1u,
    L"imageres.dll",
    0x1501u,
    0,
    0,
    (unsigned int)this);
  *(_DWORD *)v1 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  result = v1;
  *((_DWORD *)v1 + 2) = &CAddMediaServerCommand::`vftable'{for `IExplorerCommand2'};
  return result;
}
