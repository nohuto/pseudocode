/*
 * XREFs of ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x1803AA794
 * Callers:
 *     ?_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x1803AAB10 (-_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x1803AABB0 (-_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 * Callees:
 *     SHGetItemFromDataObject @ 0x18001C850 (SHGetItemFromDataObject.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x180055030 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     PathComparePaths @ 0x180091520 (PathComparePaths.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ @ 0x1801BBCF4 (-PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18035B610 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x1803A8260 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x1803AA6C0 (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 */

__int64 __fastcall CFSDropTarget::_FilesystemAdjustedDefaultEffect(CFSDropTarget *this, char a2)
{
  IDataObject *v2; // rbx
  unsigned int v5; // edi
  unsigned __int64 v6; // rsi
  unsigned int *v7; // rax
  unsigned int *v8; // rbx
  int v9; // r14d
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // r15d
  __int64 v14; // [rsp+28h] [rbp-E0h]
  IDataObject *v15; // [rsp+38h] [rbp-D0h] BYREF
  STGMEDIUM v16; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v17[2]; // [rsp+58h] [rbp-B0h] BYREF
  int v18; // [rsp+68h] [rbp-A0h]
  int v19; // [rsp+6Ch] [rbp-9Ch]
  __int64 v20; // [rsp+70h] [rbp-98h]
  void *ppv; // [rsp+78h] [rbp-90h] BYREF
  LPCWSTR pszPath; // [rsp+80h] [rbp-88h] BYREF
  __int64 v23; // [rsp+88h] [rbp-80h]
  __int64 v24; // [rsp+90h] [rbp-78h]
  LPCWSTR v25; // [rsp+98h] [rbp-70h] BYREF
  int v26; // [rsp+A0h] [rbp-68h]
  __int64 v27; // [rsp+A8h] [rbp-60h]
  int v28; // [rsp+B0h] [rbp-58h]
  char *v29; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR pszPath2[264]; // [rsp+C8h] [rbp-40h] BYREF

  v2 = (IDataObject *)*((_QWORD *)this + 8);
  v15 = v2;
  v5 = 0;
  if ( v2 )
    ((void (__fastcall *)(IDataObject *))v2->lpVtbl->AddRef)(v2);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  if ( SHGetItemFromDataObject(v2, DOGIF_DEFAULT, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
    goto LABEL_23;
  pszPath = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v6 = -1LL;
  v23 = -1LL;
  v24 = -1LL;
  if ( (int)GetFileSystemOrPlaceholderPath((struct IShellItem *)ppv, (unsigned __int16 **)&pszPath) >= 0 )
  {
    LOWORD(v17[0]) = word_1805F9366;
    v17[1] = 0LL;
    memset(&v16, 0, sizeof(v16));
    v18 = 1;
    v19 = -1;
    LODWORD(v20) = 1;
    if ( ((int (__fastcall *)(IDataObject *, _QWORD *, STGMEDIUM *))v2->lpVtbl->GetData)(v2, v17, &v16) < 0 )
      goto LABEL_14;
    v7 = (unsigned int *)GlobalLock(v16.hBitmap);
    v8 = v7;
    if ( v7 )
    {
      v9 = 0;
      v5 = *v7;
      if ( (int)v7[1] > 0 )
      {
        while ( (PathComparePaths((WCHAR *)&v8[131 * v9 + 3], pszPath) & 0xA) == 0 )
        {
          if ( ++v9 >= (int)v8[1] )
            goto LABEL_12;
        }
        v5 = v8[131 * v9 + 2];
      }
LABEL_12:
      GlobalUnlock(v16.hBitmap);
    }
    ReleaseStgMedium(&v16);
    if ( !v5 )
    {
LABEL_14:
      v5 = CFSDropTarget::_EffectFromFolder(this);
      if ( !v5 )
      {
        DisplayNameOfFolder(*((IUnknown **)this + 5), 0x8000u, pszPath2);
        v25 = 0LL;
        v26 = -1;
        v27 = 0LL;
        v28 = -1;
        v29 = 0LL;
        if ( PathIsRootW(pszPath) )
          goto LABEL_20;
        do
          ++v6;
        while ( pszPath[v6] );
        if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v11, v10, pszPath, v6, v14, &v29) >= 0
          && (unsigned int)CAppPathReader::PathIsRegisteredProgram(&v25) )
        {
LABEL_20:
          v5 = 4;
        }
        else
        {
          v5 = PathIsSameRootW(pszPath, pszPath2) + 1;
        }
        CAppPathReader::~CAppPathReader((CAppPathReader *)&v25);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  if ( !v5 )
LABEL_23:
    v5 = 1;
  v12 = a2 & 3;
  if ( v5 == 2 )
  {
    if ( v12 == 1 )
      v5 = 1;
  }
  else if ( v5 == 1 && v12 == 2 )
  {
    v5 = 2;
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  return v5;
}
