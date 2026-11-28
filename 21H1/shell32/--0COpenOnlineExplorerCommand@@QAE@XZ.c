/*
 * XREFs of ??0COpenOnlineExplorerCommand@@QAE@XZ @ 0x69A96D6E
 * Callers:
 *     CreateInstance_COpenOnlineExplorerCommand_ @ 0x69A9660A (CreateInstance_COpenOnlineExplorerCommand_.c)
 * Callees:
 *     ??0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z @ 0x69A96CB9 (--0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z.c)
 */

COpenOnlineExplorerCommand *__thiscall COpenOnlineExplorerCommand::COpenOnlineExplorerCommand(
        COpenOnlineExplorerCommand *this)
{
  COpenOnlineExplorerCommand *v1; // ecx
  COpenOnlineExplorerCommand *result; // eax

  CExplorerCommandBase::CExplorerCommandBase(
    this,
    &CLSID_OpenOnlineExplorerCommand,
    0x150Eu,
    0x150Fu,
    0,
    0,
    0,
    0,
    (unsigned int)this);
  *(_DWORD *)v1 = &COpenOnlineExplorerCommand::`vftable'{for `CObjectWithSite'};
  result = v1;
  *((_DWORD *)v1 + 2) = &COpenOnlineExplorerCommand::`vftable'{for `IExplorerCommand2'};
  *((_DWORD *)v1 + 15) = &COpenOnlineExplorerCommand::`vftable';
  return result;
}
