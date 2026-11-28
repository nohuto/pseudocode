/*
 * XREFs of ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x180009D80
 * Callers:
 *     ?_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18000A0F0 (-_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     ?_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18000A2F0 (-_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 * Callees:
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x180006E00 (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x1800092D4 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ @ 0x180009FC8 (-PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18000A040 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     PathComparePaths @ 0x180032DF0 (PathComparePaths.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x18007EF6C (--1CAppPathReader@@QEAA@XZ.c)
 *     SHGetItemFromDataObject @ 0x18009CA40 (SHGetItemFromDataObject.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFSDropTarget::_FilesystemAdjustedDefaultEffect(CFSDropTarget *this, char a2)
{
  unsigned int v4; // edi
  IDataObject *v5; // rbx
  __int64 v6; // rsi
  int v7; // edx
  int v8; // ecx
  int v9; // r15d
  unsigned int *v11; // rax
  unsigned int *v12; // rbx
  int v13; // r14d
  __int64 v14; // r12
  STGMEDIUM v15; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B8h]
  _QWORD v17[2]; // [rsp+58h] [rbp-B0h] BYREF
  int v18; // [rsp+68h] [rbp-A0h]
  int v19; // [rsp+6Ch] [rbp-9Ch]
  __int64 v20; // [rsp+70h] [rbp-98h]
  void *ppv; // [rsp+78h] [rbp-90h] BYREF
  LPCWSTR pszPath; // [rsp+80h] [rbp-88h] BYREF
  __int64 v23; // [rsp+88h] [rbp-80h]
  __int64 v24; // [rsp+90h] [rbp-78h]
  __int64 v25; // [rsp+98h] [rbp-70h] BYREF
  int v26; // [rsp+A0h] [rbp-68h]
  __int64 v27; // [rsp+A8h] [rbp-60h]
  int v28; // [rsp+B0h] [rbp-58h]
  __int64 v29; // [rsp+B8h] [rbp-50h]
  WCHAR pszPath2[264]; // [rsp+C8h] [rbp-40h] BYREF

  v4 = 0;
  v5 = (IDataObject *)*((_QWORD *)this + 8);
  *(_QWORD *)&v15.tymed = v5;
  if ( v5 )
    ((void (__fastcall *)(IDataObject *))v5->lpVtbl->AddRef)(v5);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppv);
  if ( SHGetItemFromDataObject(v5, DOGIF_DEFAULT, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
    goto LABEL_18;
  pszPath = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
  v6 = -1LL;
  v23 = -1LL;
  v24 = -1LL;
  if ( (int)GetFileSystemOrPlaceholderPath((struct IShellItem *)ppv, (unsigned __int16 **)&pszPath) >= 0 )
  {
    LOWORD(v17[0]) = word_1806D54E6;
    v17[1] = 0LL;
    v18 = 1;
    v19 = -1;
    LODWORD(v20) = 1;
    *(_OWORD *)&v15.hBitmap = 0LL;
    v16 = 0LL;
    if ( ((int (__fastcall *)(IDataObject *, _QWORD *, HBITMAP *))v5->lpVtbl->GetData)(v5, v17, &v15.hBitmap) < 0 )
      goto LABEL_6;
    v11 = (unsigned int *)GlobalLock(v15.pUnkForRelease);
    v12 = v11;
    if ( v11 )
    {
      v4 = *v11;
      v13 = 0;
      if ( (int)v11[1] > 0 )
      {
        while ( 1 )
        {
          v14 = 131LL * v13;
          if ( (PathComparePaths((LPCWCH)&v12[v14 + 3], pszPath) & 0xA) != 0 )
            break;
          if ( ++v13 >= (int)v12[1] )
            goto LABEL_25;
        }
        v4 = v12[v14 + 2];
      }
LABEL_25:
      GlobalUnlock(v15.pUnkForRelease);
    }
    ReleaseStgMedium((LPSTGMEDIUM)&v15.hBitmap);
    if ( !v4 )
    {
LABEL_6:
      v4 = CFSDropTarget::_EffectFromFolder(this);
      if ( !v4 )
      {
        DisplayNameOfFolder(*((IUnknown **)this + 5), 0x8000u, pszPath2);
        v25 = 0LL;
        v26 = -1;
        v27 = 0LL;
        v28 = -1;
        v29 = 0LL;
        if ( PathIsRootW(pszPath) )
          goto LABEL_28;
        do
          ++v6;
        while ( pszPath[v6] );
        if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v8, v7, (_DWORD)pszPath, v6) >= 0
          && (unsigned int)CAppPathReader::PathIsRegisteredProgram((CAppPathReader *)&v25) )
        {
LABEL_28:
          v4 = 4;
        }
        else
        {
          v4 = PathIsSameRootW(pszPath, pszPath2) + 1;
        }
        CAppPathReader::~CAppPathReader((CAppPathReader *)&v25);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
  if ( !v4 )
LABEL_18:
    v4 = 1;
  v9 = a2 & 3;
  if ( v4 == 2 )
  {
    if ( v9 == 1 )
      v4 = 1;
  }
  else if ( v4 == 1 && v9 == 2 )
  {
    v4 = 2;
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppv);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  return v4;
}
