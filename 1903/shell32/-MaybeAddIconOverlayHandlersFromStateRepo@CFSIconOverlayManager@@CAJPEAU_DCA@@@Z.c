/*
 * XREFs of ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@@Z @ 0x1800B5378
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x18002FF78 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x1800A183C (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSIconOverlayManager::MaybeAddIconOverlayHandlersFromStateRepo(HDSA hdsa)
{
  HRESULT v2; // eax
  int v3; // ebx
  HRESULT v4; // eax
  int v5; // eax
  int v6; // edi
  __int64 v7; // rcx
  void *v9; // rcx
  void *v10; // rcx
  unsigned int i; // ebx
  void *v12; // rcx
  void *v13; // [rsp+38h] [rbp-48h] BYREF
  char v14; // [rsp+40h] [rbp-40h]
  void *lpMem; // [rsp+48h] [rbp-38h]
  unsigned int v16; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h] BYREF
  PWSTR ppszPath; // [rsp+60h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-18h] BYREF
  int v20; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(
         &GUID_f324e4f9_8496_40b2_a1ff_9617c1c9affe,
         0LL,
         1u,
         &GUID_387fdb83_dd33_4995_9d2d_1f647e846705,
         &ppv);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29C,
      (__int64)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_12;
  }
  ppszPath = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&ppszPath,
    0LL);
  v4 = SHGetKnownFolderPath(&FOLDERID_Desktop, 0x5000u, 0LL, &ppszPath);
  v3 = v4;
  if ( v4 >= 0 )
  {
    v17 = 0LL;
    v5 = (*(__int64 (__fastcall **)(LPVOID, PWSTR, __int64 *, _QWORD, int *))(*(_QWORD *)ppv + 32LL))(
           ppv,
           ppszPath,
           &v17,
           0LL,
           &v20);
    v6 = v5;
    if ( v5 >= 0 )
    {
      lpMem = 0LL;
      v13 = 0LL;
      v14 = 1;
      v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *, void **))(*(_QWORD *)v17 + 360LL))(v17, &v16, &v13);
      if ( v14 )
      {
        v9 = lpMem;
        lpMem = v13;
        if ( v9 )
          CZeroInitNew::operator delete(v9);
      }
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2AD,
          (__int64)"shell\\shell32\\ovrlaymn.cpp",
          (const char *)(unsigned int)v3);
        v10 = lpMem;
        lpMem = 0LL;
        if ( v10 )
          CZeroInitNew::operator delete(v10);
        goto LABEL_8;
      }
      for ( i = 0; i < v16; ++i )
        DCA_InsertItem(hdsa, 0x7FFFFFFF, (const struct _GUID *)lpMem + i);
      v12 = lpMem;
      lpMem = 0LL;
      if ( v12 )
        CZeroInitNew::operator delete(v12);
    }
    else if ( v5 == -2147023728 )
    {
      v6 = 0;
    }
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B8,
        (__int64)"shell\\shell32\\ovrlaymn.cpp",
        (const char *)(unsigned int)v6);
      v3 = v6;
    }
    else
    {
      v3 = 0;
    }
LABEL_8:
    v7 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2A3,
    (__int64)"shell\\shell32\\ovrlaymn.cpp",
    (const char *)(unsigned int)v4);
LABEL_10:
  if ( ppszPath )
    CoTaskMemFree(ppszPath);
LABEL_12:
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
