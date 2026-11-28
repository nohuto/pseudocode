/*
 * XREFs of ?CreateFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180261C5C
 * Callers:
 *     ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180262B44 (-GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?HasFolder@CFSIDLData@@AEAAJPEAPEAUIShellItemArray@@PEA_N@Z @ 0x180262FD0 (-HasFolder@CFSIDLData@@AEAAJPEAPEAUIShellItemArray@@PEA_N@Z.c)
 *     ?IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x180263150 (-IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 */

__int64 __fastcall CFSIDLData::CreateFileGroupDescriptor(CFSIDLData *this, struct tagSTGMEDIUM *a2)
{
  signed int HasFolder; // edi
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  HBITMAP v7; // rbx
  unsigned int v8; // r14d
  struct IShellItemArray *v9; // rdi
  __int64 v10; // rsi
  bool v12; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v13; // [rsp+24h] [rbp-DCh] BYREF
  struct IShellItemArray *v14; // [rsp+28h] [rbp-D8h] BYREF
  struct IShellItem *v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct _WIN32_FIND_DATAW v16; // [rsp+40h] [rbp-C0h] BYREF

  v14 = 0LL;
  *(_QWORD *)&a2->tymed = 0LL;
  a2->hBitmap = 0LL;
  a2->pUnkForRelease = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
  HasFolder = CFSIDLData::HasFolder(this, &v14, &v12);
  if ( HasFolder >= 0 )
  {
    if ( v12 )
    {
      HasFolder = -2147024846;
    }
    else
    {
      HasFolder = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))v14->lpVtbl->GetCount)(v14, &v13);
      if ( HasFolder >= 0 )
      {
        HasFolder = -2147418113;
        if ( v13 )
        {
          v5 = v13 - 1LL;
          v6 = 592 * v5;
          if ( is_mul_ok(v5, 0x250uLL) && v6 + 596 >= v6 )
          {
            v7 = (HBITMAP)GlobalAlloc(0x40u, v6 + 596);
            HasFolder = v7 == 0LL ? 0x8007000E : 0;
            if ( v7 )
            {
              v8 = 0;
              *(_DWORD *)v7 = v13;
              do
              {
                if ( v8 >= v13 )
                  break;
                v15[0] = 0LL;
                v9 = v14;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v15);
                HasFolder = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v9->lpVtbl->GetItemAt)(
                              v9,
                              v8,
                              v15);
                if ( HasFolder >= 0 )
                {
                  HasFolder = IShellItem_GetFindData(v15[0], &v16);
                  if ( HasFolder >= 0 )
                  {
                    v10 = 592LL * v8;
                    HasFolder = StringCchCopyW((char *)v7 + v10 + 76, 260LL, (char *)v16.cFileName);
                    if ( HasFolder >= 0 )
                    {
                      *(_DWORD *)(HBITMAP)((char *)v7 + v10 + 40) = v16.dwFileAttributes;
                      *(FILETIME *)((char *)v7 + v10 + 44) = v16.ftCreationTime;
                      *(FILETIME *)((char *)v7 + v10 + 60) = v16.ftLastWriteTime;
                      *(_DWORD *)((char *)v7 + v10 + 72) = v16.nFileSizeLow;
                      *(_DWORD *)((char *)v7 + v10 + 68) = v16.nFileSizeHigh;
                      *(_DWORD *)((char *)v7 + v10 + 4) = -2147483540;
                    }
                  }
                }
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v15);
                ++v8;
              }
              while ( HasFolder >= 0 );
              if ( HasFolder >= 0 )
              {
                a2->tymed = 1;
                a2->hBitmap = v7;
                v7 = 0LL;
              }
            }
            GlobalFree(v7);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
  return (unsigned int)HasFolder;
}
