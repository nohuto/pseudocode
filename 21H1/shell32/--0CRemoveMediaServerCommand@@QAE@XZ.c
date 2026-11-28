/*
 * XREFs of ??0CRemoveMediaServerCommand@@QAE@XZ @ 0x69A96F03
 * Callers:
 *     CreateInstance_CRemoveMediaServerCommand_ @ 0x69A96859 (CreateInstance_CRemoveMediaServerCommand_.c)
 * Callees:
 *     ??0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z @ 0x69A96CB9 (--0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z.c)
 */

CRemoveMediaServerCommand *__thiscall CRemoveMediaServerCommand::CRemoveMediaServerCommand(
        CRemoveMediaServerCommand *this)
{
  int v1; // ecx
  CRemoveMediaServerCommand *result; // eax

  CExplorerCommandBase::CExplorerCommandBase(this, &GUID_NULL, 0, 0, 0, 0, 0, 0, (unsigned int)this);
  *(_DWORD *)v1 = &CRemoveMediaServerCommand::`vftable'{for `CObjectWithSite'};
  result = (CRemoveMediaServerCommand *)v1;
  *(_DWORD *)(v1 + 64) = 0;
  *(_DWORD *)(v1 + 8) = &CRemoveMediaServerCommand::`vftable'{for `IExplorerCommand2'};
  *(_DWORD *)(v1 + 60) = &CRemoveMediaServerCommand::`vftable';
  *(GUID *)(v1 + 72) = GUID_NULL;
  return result;
}
