/*
 * XREFs of ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800707DC
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x180070C68 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnDPIChanged@CProperTreeHost@@UEAAJXZ @ 0x180389A90 (-OnDPIChanged@CProperTreeHost@@UEAAJXZ.c)
 * Callees:
 *     ImageList_Destroy @ 0x18002348C (ImageList_Destroy.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x180095418 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x18009ED64 (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 *     ImageList_Create @ 0x1800A6DEC (ImageList_Create.c)
 *     ImageList_ReplaceIcon @ 0x1800A6E68 (ImageList_ReplaceIcon.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::SetupPinnedImageList(CProperTreeHost *this, HWND a2)
{
  int v3; // ebp
  struct _IMAGELIST *v4; // rbx
  HMODULE Library; // rsi
  HICON v6; // rdi
  int v7; // eax
  HANDLE ImageW; // rax
  int v9; // eax
  int v10; // eax
  unsigned int v11; // ebp
  __int64 v13; // rdx
  __int64 v14; // rdx
  int cy[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  SHLogicalToPhysicalDPIMetric(a2, 49, cy);
  v3 = cy[0];
  v4 = ImageList_Create(cy[0], cy[0], 0x21u, 2, 2);
  if ( !v4 )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BC,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)0x8007000ELL);
    return v11;
  }
  Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
  *(_QWORD *)cy = LoadImageW(Library, (LPCWSTR)0x13EC, 1u, v3, v3, 0);
  v6 = *(HICON *)cy;
  if ( ImageList_ReplaceIcon(v4, -1, *(HICON *)cy) == -1 )
  {
    v13 = 454LL;
LABEL_20:
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_9;
  }
  v7 = ImageList_ReplaceIcon(v4, -1, v6);
  *((_DWORD *)this + 143) = v7;
  if ( v7 == -1 )
  {
    v13 = 457LL;
    goto LABEL_20;
  }
  ImageW = LoadImageW(Library, (LPCWSTR)0x13ED, 1u, v3, v3, 0);
  wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t>>::reset(
    cy,
    ImageW);
  v6 = *(HICON *)cy;
  v9 = ImageList_ReplaceIcon(v4, -1, *(HICON *)cy);
  *((_DWORD *)this + 142) = v9;
  if ( v9 == -1 )
  {
    v13 = 461LL;
    goto LABEL_20;
  }
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  v10 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 51))(
          *((_QWORD *)this + 51),
          &GUID_eeff4416_c8aa_4bb6_b4fe_ae3893eef181,
          &v16);
  v11 = v10;
  if ( v10 < 0 )
  {
    v14 = 464LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_8;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, struct _IMAGELIST *))(*(_QWORD *)v16 + 48LL))(v16, v4);
  v11 = v10;
  if ( v10 < 0 )
  {
    v14 = 467LL;
    goto LABEL_23;
  }
  v4 = 0LL;
  v11 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
LABEL_9:
  if ( v6 )
    DestroyIcon(v6);
  if ( Library )
    FreeLibrary(Library);
  if ( v4 )
    ImageList_Destroy(v4);
  return v11;
}
