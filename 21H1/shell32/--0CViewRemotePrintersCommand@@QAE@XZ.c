/*
 * XREFs of ??0CViewRemotePrintersCommand@@QAE@XZ @ 0x69A97033
 * Callers:
 *     CreateInstance_CViewRemotePrintersCommand_ @ 0x69A96981 (CreateInstance_CViewRemotePrintersCommand_.c)
 * Callees:
 *     ??0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z @ 0x69A96CB9 (--0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z.c)
 */

CViewRemotePrintersCommand *__thiscall CViewRemotePrintersCommand::CViewRemotePrintersCommand(
        CViewRemotePrintersCommand *this)
{
  CViewRemotePrintersCommand *v1; // ecx
  CViewRemotePrintersCommand *result; // eax

  CExplorerCommandBase::CExplorerCommandBase(this, &GUID_NULL, 0, 0, 0, 0, 0, 0, (unsigned int)this);
  *(_DWORD *)v1 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  result = v1;
  *((_DWORD *)v1 + 2) = &CViewRemotePrintersCommand::`vftable'{for `IExplorerCommand2'};
  return result;
}
