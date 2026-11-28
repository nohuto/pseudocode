/*
 * XREFs of ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x180281E0C
 * Callers:
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x1802815A0 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?CreateDriveProps@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z @ 0x18028201C (-CreateDriveProps@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z.c)
 *     ?CreateDriveProps@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z @ 0x1802820C0 (-CreateDriveProps@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18005C84C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18009EE10 (-Release@CMountPoint@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x1802818F0 (-CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z.c)
 *     ?CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x1802819B0 (-CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z.c)
 *     ?CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x180281A7C (-CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 */

__int64 __fastcall CreateDriveProps(struct IShellItem *a1, struct CDriveProps **a2)
{
  int Instance; // ebx
  __int64 v5; // rdx
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rax
  int MountPoint; // eax
  CMountPoint *v11; // rbx
  __int64 v12; // rdx
  int v13; // eax
  CMountPoint *v14; // [rsp+20h] [rbp-20h] BYREF
  LPCWSTR pszPath; // [rsp+28h] [rbp-18h] BYREF
  int v16; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  *a2 = 0LL;
  Instance = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(
               a1,
               0x40000000LL,
               &v16);
  if ( Instance < 0 )
  {
    v5 = 1750LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shell32\\drvx.cpp",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  if ( (v16 & 0x40000000) == 0 )
  {
    Instance = CShellDriveProps_CreateInstance(a1, a2);
    if ( Instance < 0 )
    {
      v5 = 1785LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  pszPath = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pszPath,
    0LL);
  v7 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))a1->lpVtbl->GetDisplayName)(
         a1,
         2147844096LL,
         &pszPath);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( pszPath[v9] );
    v14 = 0LL;
    if ( v9 == 3 )
    {
      MountPoint = CMountPoint::GetMountPoint((__int64)pszPath, 1u, &v14);
      v11 = v14;
      v8 = MountPoint;
      if ( MountPoint < 0 )
      {
        v12 = 1761LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\shell32\\drvx.cpp",
          (const char *)(unsigned int)MountPoint);
        goto LABEL_27;
      }
      MountPoint = CFileSystemDriveProps_CreateInstance(v14, pszPath, a2);
      v8 = MountPoint;
      if ( MountPoint < 0 )
      {
        v12 = 1762LL;
        goto LABEL_20;
      }
    }
    else
    {
      v13 = CMountPoint::GetMountPoint((__int64)pszPath, 1u, &v14);
      v11 = v14;
      if ( v13 < 0 )
      {
        if ( !PathIsUNCW(pszPath) )
        {
          v8 = -2147467259;
LABEL_27:
          if ( v11 )
            CMountPoint::Release(v11);
          goto LABEL_29;
        }
        MountPoint = CShellDriveProps_CreateInstance(a1, a2);
        v8 = MountPoint;
        if ( MountPoint < 0 )
        {
          v12 = 1774LL;
          goto LABEL_20;
        }
      }
      else
      {
        MountPoint = CMountedDriveProps_CreateInstance(v14, pszPath, a2);
        v8 = MountPoint;
        if ( MountPoint < 0 )
        {
          v12 = 1770LL;
          goto LABEL_20;
        }
      }
    }
    if ( v11 )
      CMountPoint::Release(v11);
    if ( pszPath )
      CoTaskMemFree((LPVOID)pszPath);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6DB,
    (__int64)"shell\\shell32\\drvx.cpp",
    (const char *)(unsigned int)v7);
LABEL_29:
  if ( pszPath )
    CoTaskMemFree((LPVOID)pszPath);
  return v8;
}
