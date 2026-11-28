/*
 * XREFs of ?MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z @ 0x18039DF94
 * Callers:
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x18039E40C (-MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800B77A8 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x18039DC2C (-GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?_GetStorageTypeForOpenVirtualDisk@@YAJW4DISC_IMAGE_TYPE_FLAGS@@PEAU_VIRTUAL_STORAGE_TYPE@@@Z @ 0x18039EC78 (-_GetStorageTypeForOpenVirtualDisk@@YAJW4DISC_IMAGE_TYPE_FLAGS@@PEAU_VIRTUAL_STORAGE_TYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall MountDiscImage(struct IShellItem *a1, int a2, unsigned int *a3)
{
  int TypeFromItem; // ebx
  ATTACH_VIRTUAL_DISK_FLAG v7; // esi
  char v8; // di
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  VIRTUAL_DISK_ACCESS_MASK v10; // r14d
  signed int v11; // eax
  DWORD FileAttributesW; // eax
  char v13; // r14
  DWORD LogicalDrives; // r14d
  signed int v15; // eax
  signed int VirtualDiskPhysicalPath; // eax
  unsigned int i; // esi
  PSECURITY_DESCRIPTOR v18; // rcx
  char *v19; // rcx
  ULONG DiskPathSizeInBytes; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE VirtualDiskHandle; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR Path; // [rsp+40h] [rbp-C0h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+48h] [rbp-B8h] BYREF
  LPWSTR ppwsz; // [rsp+50h] [rbp-B0h] BYREF
  _VIRTUAL_STORAGE_TYPE VirtualStorageType; // [rsp+58h] [rbp-A8h] BYREF
  _ATTACH_VIRTUAL_DISK_PARAMETERS Parameters[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+80h] [rbp-80h]
  WCHAR psz; // [rsp+88h] [rbp-78h] BYREF
  int v30; // [rsp+8Ah] [rbp-76h]
  WCHAR DiskPath[9]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v32[510]; // [rsp+A2h] [rbp-5Eh] BYREF
  WCHAR TargetPath[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  DiskPathSizeInBytes = 0;
  TypeFromItem = GetTypeFromItem(a1, (enum DISC_IMAGE_TYPE_FLAGS *)&DiskPathSizeInBytes);
  if ( TypeFromItem >= 0 )
  {
    v7 = ATTACH_VIRTUAL_DISK_FLAG_PERMANENT_LIFETIME;
    v8 = DiskPathSizeInBytes;
    if ( a2 )
    {
      if ( (DiskPathSizeInBytes & 3) != 0 )
        v7 = ATTACH_VIRTUAL_DISK_FLAG_PERMANENT_LIFETIME|ATTACH_VIRTUAL_DISK_FLAG_NO_DRIVE_LETTER;
      else
        TypeFromItem = -2147024809;
    }
    if ( TypeFromItem >= 0 )
    {
      memset(&VirtualStorageType, 0, sizeof(VirtualStorageType));
      TypeFromItem = _GetStorageTypeForOpenVirtualDisk(DiskPathSizeInBytes, &VirtualStorageType);
      if ( TypeFromItem >= 0 )
      {
        Path = 0LL;
        GetDisplayName = a1->lpVtbl->GetDisplayName;
        CoTaskMemFree(0LL);
        TypeFromItem = ((__int64 (__fastcall *)(struct IShellItem *, __int64, PCWSTR *))GetDisplayName)(
                         a1,
                         2147844096LL,
                         &Path);
        if ( TypeFromItem >= 0 )
        {
          if ( (v8 & 3) != 0 )
            goto LABEL_10;
          FileAttributesW = GetFileAttributesW(Path);
          v13 = FileAttributesW;
          if ( FileAttributesW != -1 || (TypeFromItem = ResultFromKnownLastError(), TypeFromItem >= 0) )
          {
            if ( (v13 & 1) == 0 )
            {
              v10 = VIRTUAL_DISK_ACCESS_ALL;
LABEL_11:
              VirtualDiskHandle = 0LL;
              DiskPathSizeInBytes = 260;
              v11 = OpenVirtualDisk(
                      &VirtualStorageType,
                      Path,
                      v10,
                      OPEN_VIRTUAL_DISK_FLAG_NONE,
                      0LL,
                      &VirtualDiskHandle);
              TypeFromItem = v11;
              if ( v11 > 0 )
                TypeFromItem = (unsigned __int16)v11 | 0x80070000;
              if ( TypeFromItem < 0 )
              {
                if ( TypeFromItem == -2147024864
                  && v10 != VIRTUAL_DISK_ACCESS_READ
                  && !OpenVirtualDisk(
                        &VirtualStorageType,
                        Path,
                        VIRTUAL_DISK_ACCESS_READ,
                        OPEN_VIRTUAL_DISK_FLAG_NONE,
                        0LL,
                        &VirtualDiskHandle)
                  && !GetVirtualDiskPhysicalPath(VirtualDiskHandle, &DiskPathSizeInBytes, DiskPath) )
                {
                  TypeFromItem = 1;
                }
                goto LABEL_49;
              }
              if ( !GetVirtualDiskPhysicalPath(VirtualDiskHandle, &DiskPathSizeInBytes, DiskPath) )
              {
                TypeFromItem = 1;
                goto LABEL_49;
              }
              LogicalDrives = GetLogicalDrives();
              if ( (LogicalDrives & 0x3FFFFFC) == 0x3FFFFFC )
                TypeFromItem = -2147023446;
              if ( TypeFromItem < 0 )
                goto LABEL_49;
              *(_OWORD *)&Parameters[0].Version = 0LL;
              v28 = 0LL;
              Parameters[0].Version = ATTACH_VIRTUAL_DISK_VERSION_1;
              SecurityDescriptor = 0LL;
              if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
                      L"D:P(A;;GA;;;WD)(A;;GA;;;AC)",
                      1u,
                      &SecurityDescriptor,
                      0LL) )
              {
                TypeFromItem = ResultFromKnownLastError();
                if ( TypeFromItem < 0 )
                  goto LABEL_43;
              }
              v15 = AttachVirtualDisk(VirtualDiskHandle, SecurityDescriptor, v7, 0, Parameters, 0LL);
              TypeFromItem = v15;
              if ( v15 > 0 )
                TypeFromItem = (unsigned __int16)v15 | 0x80070000;
              if ( TypeFromItem < 0 || !a2 )
                goto LABEL_43;
              VirtualDiskPhysicalPath = GetVirtualDiskPhysicalPath(VirtualDiskHandle, &DiskPathSizeInBytes, DiskPath);
              TypeFromItem = VirtualDiskPhysicalPath;
              if ( VirtualDiskPhysicalPath > 0 )
                TypeFromItem = (unsigned __int16)VirtualDiskPhysicalPath | 0x80070000;
              if ( TypeFromItem < 0 )
                goto LABEL_42;
              TypeFromItem = StringCchPrintfW(TargetPath, 260LL, L"\\Device\\CdRom%s", v32);
              if ( TypeFromItem < 0 )
                goto LABEL_42;
              for ( i = 2; i < 0x1A; ++i )
              {
                if ( (LogicalDrives & (1 << i)) != 1 << i )
                  break;
              }
              ppwsz = 0LL;
              CoTaskMemFree(0LL);
              psz = i + 65;
              v30 = 58;
              TypeFromItem = SHStrDupW(&psz, &ppwsz);
              if ( TypeFromItem >= 0 )
              {
                if ( DefineDosDeviceW(9u, ppwsz, TargetPath) )
                {
                  TypeFromItem = 0;
                }
                else
                {
                  TypeFromItem = ResultFromKnownLastError();
                  if ( TypeFromItem < 0 )
                    goto LABEL_41;
                }
                *a3 = i;
              }
LABEL_41:
              CoTaskMemFree(ppwsz);
              if ( TypeFromItem < 0 )
LABEL_42:
                DetachVirtualDisk(VirtualDiskHandle, DETACH_VIRTUAL_DISK_FLAG_NONE, 0);
LABEL_43:
              v18 = SecurityDescriptor;
              SecurityDescriptor = 0LL;
              CTContainer_PolicyLocalMem::DestroyMem(v18);
LABEL_49:
              v19 = (char *)VirtualDiskHandle;
              VirtualDiskHandle = 0LL;
              if ( (unsigned __int64)(v19 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                CloseHandle(v19);
              goto LABEL_51;
            }
LABEL_10:
            v7 |= 1u;
            v10 = VIRTUAL_DISK_ACCESS_READ;
            goto LABEL_11;
          }
        }
LABEL_51:
        CoTaskMemFree((LPVOID)Path);
      }
    }
  }
  return (unsigned int)TypeFromItem;
}
