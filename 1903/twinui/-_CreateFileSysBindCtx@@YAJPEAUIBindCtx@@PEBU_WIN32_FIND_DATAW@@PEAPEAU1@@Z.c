/*
 * XREFs of ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180271964
 * Callers:
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x18026F324 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x180336C28 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x18033853C (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 *     GenerateUserAssocChangeNotification @ 0x1804008E4 (GenerateUserAssocChangeNotification.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     BindCtx_SetMode @ 0x18026B940 (BindCtx_SetMode.c)
 *     ?CreateFileSystemBindData@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18026C230 (-CreateFileSystemBindData@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall _CreateFileSysBindCtx(IFileSystemBindData *pfd, const _WIN32_FIND_DATAW *ppbc, IBindCtx **pbcIn)
{
  unsigned int v5; // edx
  IBindCtx *v6; // rcx
  int FileSystemBindData; // ebx
  IFileSystemBindData *pfsbd; // [rsp+30h] [rbp+8h] BYREF

  pfsbd = pfd;
  *pbcIn = 0LL;
  FileSystemBindData = CreateFileSystemBindData((const _GUID *)pfd, (void **)&pfsbd);
  if ( FileSystemBindData >= 0 )
  {
    if ( ppbc )
      pfsbd->SetFindData(pfsbd, ppbc);
    FileSystemBindData = BindCtx_SetMode(v6, v5, pbcIn);
    if ( FileSystemBindData >= 0 )
      (*pbcIn)->RegisterObjectParam(*pbcIn, L"File System Bind Data", pfsbd);
    pfsbd->Release(pfsbd);
  }
  return (unsigned int)FileSystemBindData;
}
