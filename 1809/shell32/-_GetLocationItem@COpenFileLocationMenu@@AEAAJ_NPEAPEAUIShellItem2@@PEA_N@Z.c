/*
 * XREFs of ?_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z @ 0x1802ED0A0
 * Callers:
 *     ?QueryContextMenu@COpenFileLocationMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1802ECD30 (-QueryContextMenu@COpenFileLocationMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x1802ED654 (-_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x18003F9D0 (SHCreateItemFromIDList.c)
 *     _ILIsParent @ 0x1800AA0A4 (_ILIsParent.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenFileLocationMenu::_GetLocationItem(
        COpenFileLocationMenu *this,
        char a2,
        struct IShellItem2 **a3,
        bool *a4)
{
  bool v8; // si
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rbx
  IUnknown *v10; // rcx
  bool v11; // bl
  LPITEMIDLIST v12; // rcx
  HWND v13; // rcx
  void *v14; // rax
  unsigned int v15; // ebx
  HWND phwnd; // [rsp+30h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  int (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-20h] BYREF
  int v22; // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  v20 = 0LL;
  v8 = 0;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(**((_QWORD **)this + 5) + 24LL))(
         *((_QWORD *)this + 5),
         0LL,
         &BHID_SFObject,
         &GUID_000214f9_0000_0000_c000_000000000046,
         &v20) >= 0 )
  {
    if ( a4 )
      *a4 = 1;
    v19 = 0LL;
    v9 = v20;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    if ( (**v9)(v9, &GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1, &v19) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 48LL))(v19, &v22) >= 0
      && (v22 & 0x1000) == 0 )
    {
      pidl = 0LL;
      if ( !a2
        || (v10 = (IUnknown *)*((_QWORD *)this + 1),
            phwnd = 0LL,
            IUnknown_GetWindow(v10, &phwnd),
            !(*v20)[19](v20, (GUID *)phwnd, 0LL)) )
      {
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), LPCITEMIDLIST *))(*v20)[4])(v20, &pidl);
      }
      if ( pidl )
      {
        phwnd = 0LL;
        v11 = 0;
        if ( SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, (LPITEMIDLIST *)&phwnd) >= 0 )
          v11 = ILIsParent((char *)phwnd, pidl, 1) != 0LL;
        ppidl = 0LL;
        if ( SHGetKnownFolderIDList(&FOLDERID_StartMenuAllPrograms, 0x4000u, 0LL, &ppidl) >= 0 )
          v8 = ILIsParent((char *)ppidl, pidl, 1) != 0LL;
        if ( v11 || v8 )
          v8 = 1;
        else
          SHCreateItemFromIDList(pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)a3);
        CoTaskMemFree((LPVOID)pidl);
        v12 = ppidl;
        ppidl = 0LL;
        CoTaskMemFree(v12);
        v13 = phwnd;
        phwnd = 0LL;
        CoTaskMemFree(v13);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  }
  v14 = *a3;
  if ( !*a3 && !v8 )
  {
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, HWND *))(**((_QWORD **)this + 5) + 24LL))(
           *((_QWORD *)this + 5),
           0LL,
           &BHID_SFObject,
           &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
           &phwnd) >= 0 )
    {
      if ( (*(int (__fastcall **)(HWND, __int64 *))(*(_QWORD *)phwnd + 32LL))(phwnd, &v19) >= 0 )
      {
        (**(void (__fastcall ***)(__int64, GUID *, struct IShellItem2 **))v19)(
          v19,
          &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
          a3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 16LL))(phwnd);
    }
    v14 = *a3;
    if ( !*a3 )
    {
      (***((void (__fastcall ****)(_QWORD, GUID *, struct IShellItem2 **))this + 5))(
        *((_QWORD *)this + 5),
        &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
        a3);
      v14 = *a3;
    }
  }
  v15 = v14 == 0LL ? 0x80004005 : 0;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
  return v15;
}
