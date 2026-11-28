/*
 * XREFs of ??0CIconSizeCommand@@QAE@XZ @ 0x69B18235
 * Callers:
 *     CreateInstance_CIconSizeCommand_ @ 0x69B17B5D (CreateInstance_CIconSizeCommand_.c)
 * Callees:
 *     ??0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z @ 0x69A96CB9 (--0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z.c)
 */

CIconSizeCommand *__thiscall CIconSizeCommand::CIconSizeCommand(CIconSizeCommand *this)
{
  CIconSizeCommand *v1; // ecx
  CIconSizeCommand *result; // eax

  CExplorerCommandBase::CExplorerCommandBase(this, &CLSID_ExplorerIconSizeCommand, 0, 0, 0, 0, 0, 0, (unsigned int)this);
  *(_DWORD *)v1 = &CIconSizeCommand::`vftable'{for `CObjectWithSite'};
  result = v1;
  *((_DWORD *)v1 + 2) = &CIconSizeCommand::`vftable'{for `IExplorerCommand2'};
  return result;
}
