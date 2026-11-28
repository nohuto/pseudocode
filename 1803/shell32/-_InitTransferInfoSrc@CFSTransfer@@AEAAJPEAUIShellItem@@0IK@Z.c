/*
 * XREFs of ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x1803BBFFC
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1803B51D0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x1803B74C0 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 *     ?OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x1803B78A0 (-OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1803B7DA0 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x1803B8250 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1800918CC (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x180099F68 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?IShellItem_GetUInt64@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEA_K@Z @ 0x18022B600 (-IShellItem_GetUInt64@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEA_K@Z.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18035B610 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803B6C4C (-GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetFindDataForTransfer@CFSTransfer@@AEAAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1803BB124 (-_GetFindDataForTransfer@CFSTransfer@@AEAAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180484EA0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CFSTransfer::_InitTransferInfoSrc(
        unsigned __int16 **this,
        IUnknown *a2,
        IUnknown *a3,
        __int64 a4,
        unsigned int a5)
{
  int v5; // edi
  struct IShellItem **v9; // rdi
  CFSTransfer *v10; // rcx
  const struct _tagpropertykey *v11; // rdx
  int nFileSizeLow; // ecx
  DWORD nFileSizeHigh; // edx
  struct IShellItem *v14; // rcx
  struct IShellItem **v15; // rsi
  HRESULT FileSystemOrPlaceholderPath; // edi
  WCHAR *v17; // rcx
  __int64 v18; // rdx
  unsigned __int64 v20; // [rsp+20h] [rbp-298h] BYREF
  struct _WIN32_FIND_DATAW v21; // [rsp+30h] [rbp-288h] BYREF

  v5 = a4;
  if ( *((_DWORD *)this + 36) )
    MicrosoftTelemetryAssertTriggeredNoArgs(this, a2, a3, a4);
  *((_DWORD *)this + 35) = v5;
  v9 = (struct IShellItem **)(this + 22);
  *((_DWORD *)this + 36) = a5;
  IUnknown_Set((IUnknown **)this + 22, a2);
  if ( (unsigned int)CFSTransfer::_GetFindDataForTransfer(v10, (struct IShellItem *)this[22], &v21)
    && (v21.dwFileAttributes = IsFolderNotStreamItem(*v9) != 0 ? 16 : 128, (int)IShellItem_GetUInt64(*v9, v11, &v20) >= 0) )
  {
    nFileSizeLow = v20;
    nFileSizeHigh = HIDWORD(v20);
    v21.nFileSizeHigh = HIDWORD(v20);
    v21.nFileSizeLow = v20;
  }
  else
  {
    nFileSizeLow = v21.nFileSizeLow;
    nFileSizeHigh = v21.nFileSizeHigh;
  }
  LODWORD(v20) = nFileSizeLow;
  v14 = *v9;
  *((_DWORD *)this + 48) = v21.dwFileAttributes;
  HIDWORD(v20) = nFileSizeHigh;
  this[25] = (unsigned __int16 *)v20;
  v15 = (struct IShellItem **)(this + 28);
  *((_BYTE *)this + 208) = IShellItem_IsPartialCloudFilePlaceholder(v14);
  IUnknown_Set((IUnknown **)this + 28, a3);
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath(*v9, this + 23);
  if ( FileSystemOrPlaceholderPath >= 0 )
  {
    if ( *((_DWORD *)this + 37) )
    {
      FileSystemOrPlaceholderPath = SHStrDupW(this[23], this + 29);
      if ( FileSystemOrPlaceholderPath >= 0 )
      {
        v17 = this[29];
        v18 = -1LL;
        do
          ++v18;
        while ( v17[v18] );
        PathCchRemoveFileSpec(v17, v18 + 1);
      }
    }
    else if ( *v15 )
    {
      GetTargetFileSystemPath(*v15, this + 29);
    }
  }
  return (unsigned int)FileSystemOrPlaceholderPath;
}
