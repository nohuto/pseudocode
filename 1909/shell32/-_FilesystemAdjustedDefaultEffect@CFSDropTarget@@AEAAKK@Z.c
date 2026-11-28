/*
 * XREFs of ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x180001BFC
 * Callers:
 *     ?_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x1800018D0 (-_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x180001960 (-_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 * Callees:
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180001B54 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ @ 0x180001E40 (-PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ.c)
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x180001F38 (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x180004428 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     PathComparePaths @ 0x180037A90 (PathComparePaths.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x18003CB54 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHGetItemFromDataObject @ 0x1800715A0 (SHGetItemFromDataObject.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSDropTarget::_FilesystemAdjustedDefaultEffect(CFSDropTarget *this, char a2)
{
  IDataObject *v2; // rbx
  unsigned int v5; // edi
  __int64 v6; // rsi
  int v7; // r9d
  int v8; // edx
  int v9; // ecx
  int v10; // r15d
  unsigned int *v12; // rax
  unsigned int *v13; // rbx
  int v14; // r14d
  __int64 v15; // r12
  IDataObject *v16; // [rsp+38h] [rbp-D0h] BYREF
  STGMEDIUM v17; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v18[2]; // [rsp+58h] [rbp-B0h] BYREF
  int v19; // [rsp+68h] [rbp-A0h]
  int v20; // [rsp+6Ch] [rbp-9Ch]
  __int64 v21; // [rsp+70h] [rbp-98h]
  void *ppv; // [rsp+78h] [rbp-90h] BYREF
  LPCWSTR pszPath; // [rsp+80h] [rbp-88h] BYREF
  __int64 v24; // [rsp+88h] [rbp-80h]
  __int64 v25; // [rsp+90h] [rbp-78h]
  __int64 v26; // [rsp+98h] [rbp-70h] BYREF
  int v27; // [rsp+A0h] [rbp-68h]
  __int64 v28; // [rsp+A8h] [rbp-60h]
  int v29; // [rsp+B0h] [rbp-58h]
  __int64 v30; // [rsp+B8h] [rbp-50h]
  WCHAR pszPath2[264]; // [rsp+C8h] [rbp-40h] BYREF

  v2 = (IDataObject *)*((_QWORD *)this + 8);
  v16 = v2;
  v5 = 0;
  if ( v2 )
    ((void (__fastcall *)(IDataObject *))v2->lpVtbl->AddRef)(v2);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&ppv);
  if ( SHGetItemFromDataObject(v2, DOGIF_DEFAULT, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
    goto LABEL_18;
  pszPath = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
  v6 = -1LL;
  v24 = -1LL;
  v25 = -1LL;
  if ( (int)GetFileSystemOrPlaceholderPath((struct IShellItem *)ppv, (unsigned __int16 **)&pszPath) >= 0 )
  {
    LOWORD(v18[0]) = word_18067B516;
    v18[1] = 0LL;
    memset(&v17, 0, sizeof(v17));
    v19 = 1;
    v20 = -1;
    LODWORD(v21) = 1;
    if ( ((int (__fastcall *)(IDataObject *, _QWORD *, STGMEDIUM *))v2->lpVtbl->GetData)(v2, v18, &v17) < 0 )
      goto LABEL_6;
    v12 = (unsigned int *)GlobalLock(v17.hBitmap);
    v13 = v12;
    if ( v12 )
    {
      v14 = 0;
      v5 = *v12;
      if ( (int)v12[1] > 0 )
      {
        while ( 1 )
        {
          v15 = 131LL * v14;
          if ( (PathComparePaths((LPCWCH)&v13[v15 + 3], pszPath) & 0xA) != 0 )
            break;
          if ( ++v14 >= (int)v13[1] )
            goto LABEL_25;
        }
        v5 = v13[v15 + 2];
      }
LABEL_25:
      GlobalUnlock(v17.hBitmap);
    }
    ReleaseStgMedium(&v17);
    if ( !v5 )
    {
LABEL_6:
      v5 = CFSDropTarget::_EffectFromFolder(this);
      if ( !v5 )
      {
        DisplayNameOfFolder(*((struct IShellFolder **)this + 5), 0x8000u, pszPath2, v7);
        v26 = 0LL;
        v27 = -1;
        v28 = 0LL;
        v29 = -1;
        v30 = 0LL;
        if ( PathIsRootW(pszPath) )
          goto LABEL_28;
        do
          ++v6;
        while ( pszPath[v6] );
        if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v9, v8, (_DWORD)pszPath, v6) >= 0
          && (unsigned int)CAppPathReader::PathIsRegisteredProgram((CAppPathReader *)&v26) )
        {
LABEL_28:
          v5 = 4;
        }
        else
        {
          v5 = PathIsSameRootW(pszPath, pszPath2) + 1;
        }
        CAppPathReader::~CAppPathReader((CAppPathReader *)&v26);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
  if ( !v5 )
LABEL_18:
    v5 = 1;
  v10 = a2 & 3;
  if ( v5 == 2 )
  {
    if ( v10 == 1 )
      v5 = 1;
  }
  else if ( v5 == 1 && v10 == 2 )
  {
    v5 = 2;
  }
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&ppv);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  return v5;
}
