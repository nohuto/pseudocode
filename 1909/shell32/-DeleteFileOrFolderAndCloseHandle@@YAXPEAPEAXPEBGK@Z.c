/*
 * XREFs of ?DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z @ 0x18041E2E0
 * Callers:
 *     ??1CFSItemResources@@AEAA@XZ @ 0x18041C764 (--1CFSItemResources@@AEAA@XZ.c)
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x18041DEC0 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18041E3F0 (-DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?ProtectItemToEnterpriseId@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@K0AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18042050C (-ProtectItemToEnterpriseId@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@K0AEAV-$unique_any_t@V-$unique_st.c)
 * Callees:
 *     ?DeleteFileWithRetry@@YA_NPEBG@Z @ 0x18041E37C (-DeleteFileWithRetry@@YA_NPEBG@Z.c)
 *     ?SafeCloseFileHandle@@YAXPEAPEAX@Z @ 0x180421290 (-SafeCloseFileHandle@@YAXPEAPEAX@Z.c)
 */

void __fastcall DeleteFileOrFolderAndCloseHandle(void **a1, const unsigned __int16 *a2, int a3)
{
  SafeCloseFileHandle(a1);
  if ( (a3 & 0x10) != 0 )
  {
    if ( !RemoveDirectoryW(a2) && (a3 & 1) != 0 )
    {
      SetFileAttributesW(a2, a3 & 0xFFFFFFFE);
      RemoveDirectoryW(a2);
    }
  }
  else if ( !DeleteFileW(a2) && (a3 & 1) != 0 )
  {
    SetFileAttributesW(a2, a3 & 0xFFFFFFFE);
    DeleteFileWithRetry(a2);
  }
}
