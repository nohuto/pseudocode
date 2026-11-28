/*
 * XREFs of ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800BFFFC
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800C21C8 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnDPIChanged@CProperTreeHost@@UEAAJXZ @ 0x1803F6720 (-OnDPIChanged@CProperTreeHost@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ImageList_Destroy @ 0x180022444 (ImageList_Destroy.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ImageList_Create @ 0x1800BFF78 (ImageList_Create.c)
 *     ImageList_ReplaceIcon @ 0x1800C01F4 (ImageList_ReplaceIcon.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x1800C1EE4 (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800C1F50 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::SetupPinnedImageList(CProperTreeHost *this, HWND a2)
{
  int v3; // ebp
  struct _IMAGELIST *v4; // rbx
  HMODULE Library; // rsi
  HICON v6; // rdi
  int v7; // eax
  HANDLE ImageW; // rax
  __int64 v9; // r8
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebp
  __int64 v14; // rdx
  __int64 v15; // rdx
  int cy[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v17; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  SHLogicalToPhysicalDPIMetric(a2, 49, cy);
  v3 = cy[0];
  v4 = ImageList_Create(cy[0], cy[0], 0x21u, 2, 2);
  if ( !v4 )
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D7,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)0x8007000ELL);
    return v12;
  }
  Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
  *(_QWORD *)cy = LoadImageW(Library, (LPCWSTR)0x13EC, 1u, v3, v3, 0);
  v6 = *(HICON *)cy;
  if ( ImageList_ReplaceIcon(v4, -1, *(HICON *)cy) == -1 )
  {
    v14 = 481LL;
LABEL_20:
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_9;
  }
  v7 = ImageList_ReplaceIcon(v4, -1, v6);
  *((_DWORD *)this + 145) = v7;
  if ( v7 == -1 )
  {
    v14 = 484LL;
    goto LABEL_20;
  }
  ImageW = LoadImageW(Library, (LPCWSTR)0x13ED, 1u, v3, v3, 0);
  wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::reset(
    cy,
    ImageW,
    v9);
  v6 = *(HICON *)cy;
  v10 = ImageList_ReplaceIcon(v4, -1, *(HICON *)cy);
  *((_DWORD *)this + 144) = v10;
  if ( v10 == -1 )
  {
    v14 = 488LL;
    goto LABEL_20;
  }
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  v11 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 52))(
          *((_QWORD *)this + 52),
          &GUID_eeff4416_c8aa_4bb6_b4fe_ae3893eef181,
          &v17);
  v12 = v11;
  if ( v11 < 0 )
  {
    v15 = 491LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_8;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, struct _IMAGELIST *))(*(_QWORD *)v17 + 48LL))(v17, v4);
  v12 = v11;
  if ( v11 < 0 )
  {
    v15 = 494LL;
    goto LABEL_23;
  }
  v4 = 0LL;
  v12 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
LABEL_9:
  if ( v6 )
    DestroyIcon(v6);
  if ( Library )
    FreeLibrary(Library);
  if ( v4 )
    ImageList_Destroy(v4);
  return v12;
}
