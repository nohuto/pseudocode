/*
 * XREFs of ?GetDriveLetterFromVirtualDiskImageFile@@YAJPEAUIShellItem@@PEAPEAGPEA_N@Z @ 0x18036A2F8
 * Callers:
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x18036AF18 (-MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetImageFileInfo@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z @ 0x18036A548 (-GetImageFileInfo@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z.c)
 *     ?_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z @ 0x18036B620 (-_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z.c)
 */

__int64 __fastcall GetDriveLetterFromVirtualDiskImageFile(struct IShellItem *a1, char **a2, bool *a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  unsigned __int64 v7; // rsi
  int ImageFileInfo; // ebx
  DWORD LogicalDrives; // eax
  __int64 v10; // rdx
  _DWORD *v11; // rcx
  DWORD v12; // r14d
  unsigned int v13; // edi
  int v14; // eax
  __int64 v16; // [rsp+20h] [rbp-A9h]
  bool v17; // [rsp+30h] [rbp-99h] BYREF
  bool v18; // [rsp+31h] [rbp-98h] BYREF
  struct _BY_HANDLE_FILE_INFORMATION v19; // [rsp+40h] [rbp-89h] BYREF
  unsigned __int16 *v20; // [rsp+80h] [rbp-49h] BYREF
  __int64 v21; // [rsp+88h] [rbp-41h]
  __int64 v22; // [rsp+90h] [rbp-39h]
  struct _BY_HANDLE_FILE_INFORMATION v23; // [rsp+98h] [rbp-31h] BYREF
  unsigned __int16 v24[8]; // [rsp+D0h] [rbp+7h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  lpVtbl = a1->lpVtbl;
  v7 = -1LL;
  v21 = -1LL;
  v22 = -1LL;
  ImageFileInfo = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))lpVtbl->GetDisplayName)(
                    a1,
                    2147844096LL,
                    &v20);
  if ( ImageFileInfo >= 0 )
  {
    memset_0(&v23, 0, sizeof(v23));
    ImageFileInfo = GetImageFileInfo(v20, &v23);
    if ( ImageFileInfo >= 0 )
    {
      LogicalDrives = GetLogicalDrives();
      LOBYTE(v11) = 0;
      v18 = 0;
      v12 = LogicalDrives;
      v17 = 0;
      *(_OWORD *)v24 = *(_OWORD *)L"\\\\.\\C:\\";
      v13 = 2;
      do
      {
        if ( v13 >= 0x1A )
          break;
        if ( _bittest((const int *)&v12, v13) )
        {
          v24[4] = v13 + 65;
          v19 = v23;
          ImageFileInfo = _DoesVolumeMatchImage(v24, &v19, &v17, &v18);
          v10 = 0LL;
          if ( ImageFileInfo < 0 )
          {
            v11 = &unk_18060E1D8;
            do
            {
              if ( (unsigned int)v10 >= 7 )
                break;
              v14 = 0;
              if ( ImageFileInfo != *v11 )
                v14 = ImageFileInfo;
              v10 = (unsigned int)(v10 + 1);
              ++v11;
              ImageFileInfo = v14;
            }
            while ( v14 < 0 );
          }
          LOBYTE(v11) = v17;
        }
        ++v13;
      }
      while ( !(_BYTE)v11 );
      if ( ImageFileInfo >= 0 && (_BYTE)v11 )
      {
        do
          ++v7;
        while ( v24[v7 + 4] );
        ImageFileInfo = _AllocStringWorker<CTCoAllocPolicy>((__int64)v11, v10, &v24[4], v7, v16, a2);
        *a3 = v18;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  return (unsigned int)ImageFileInfo;
}
