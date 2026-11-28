/*
 * XREFs of ??0CExplorerCommandOverCommandStoreVerbList@@QAE@XZ @ 0x69B2F97A
 * Callers:
 *     CreateInstance_CExplorerCommandOverCommandStoreVerbList_ @ 0x69B2F844 (CreateInstance_CExplorerCommandOverCommandStoreVerbList_.c)
 * Callees:
 *     ??0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z @ 0x69A96CB9 (--0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z.c)
 */

CExplorerCommandOverCommandStoreVerbList *__thiscall CExplorerCommandOverCommandStoreVerbList::CExplorerCommandOverCommandStoreVerbList(
        CExplorerCommandOverCommandStoreVerbList *this)
{
  CExplorerCommandOverCommandStoreVerbList *v1; // ecx
  CExplorerCommandOverCommandStoreVerbList *result; // eax

  CExplorerCommandBase::CExplorerCommandBase(
    this,
    &CLSID_ExplorerCommandOverCommandStoreVerbList,
    0,
    0,
    0,
    0,
    0,
    0,
    (unsigned int)this);
  *((_DWORD *)v1 + 16) = 0;
  result = v1;
  *(_DWORD *)v1 = &CExplorerCommandOverCommandStoreVerbList::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)v1 + 2) = &CExplorerCommandOverCommandStoreVerbList::`vftable'{for `IExplorerCommand2'};
  *((_DWORD *)v1 + 15) = &CExplorerCommandOverCommandStoreVerbList::`vftable';
  return result;
}
