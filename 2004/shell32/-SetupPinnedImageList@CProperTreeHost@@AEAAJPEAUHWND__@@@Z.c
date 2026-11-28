/*
 * XREFs of ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800CA84C
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800CDEA8 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnDPIChanged@CProperTreeHost@@UEAAJXZ @ 0x18041AAE0 (-OnDPIChanged@CProperTreeHost@@UEAAJXZ.c)
 * Callees:
 *     ImageList_Destroy @ 0x18001AAE0 (ImageList_Destroy.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ImageList_Create @ 0x1800CA7CC (ImageList_Create.c)
 *     ImageList_ReplaceIcon @ 0x1800CAA58 (ImageList_ReplaceIcon.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x1800CBAD0 (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800CBB3C (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CProperTreeHost::SetupPinnedImageList(CProperTreeHost *this, HWND a2)
{
  int v3; // r14d
  struct _IMAGELIST *v4; // rbx
  HMODULE Library; // rsi
  HICON ImageW; // rdi
  int v7; // eax
  HANDLE v8; // rax
  __int64 v9; // r8
  int v10; // eax
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // r15
  __int64 (__fastcall *v12)(_QWORD, GUID *, __int64 *); // r14
  int v13; // eax
  unsigned int v14; // r14d
  __int64 v16; // rdx
  __int64 v17; // rdx
  int cy[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+38h] [rbp-28h] BYREF
  struct _IMAGELIST *v20; // [rsp+40h] [rbp-20h]
  HMODULE v21; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  SHLogicalToPhysicalDPIMetric(a2, 49, cy);
  v3 = cy[0];
  v4 = ImageList_Create(cy[0], cy[0], 0x21u, 2, 2);
  v20 = v4;
  if ( !v4 )
  {
    v14 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D7,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_13;
  }
  Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
  v21 = Library;
  ImageW = (HICON)LoadImageW(Library, (LPCWSTR)0x13EC, 1u, v3, v3, 0);
  *(_QWORD *)cy = ImageW;
  if ( ImageList_ReplaceIcon(v4, -1, ImageW) == -1 )
  {
    v16 = 481LL;
LABEL_20:
    v14 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_9;
  }
  v7 = ImageList_ReplaceIcon(v4, -1, ImageW);
  *((_DWORD *)this + 145) = v7;
  if ( v7 == -1 )
  {
    v16 = 484LL;
    goto LABEL_20;
  }
  v8 = LoadImageW(Library, (LPCWSTR)0x13ED, 1u, v3, v3, 0);
  wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::reset(
    cy,
    v8,
    v9);
  ImageW = *(HICON *)cy;
  v10 = ImageList_ReplaceIcon(v4, -1, *(HICON *)cy);
  *((_DWORD *)this + 144) = v10;
  if ( v10 == -1 )
  {
    v16 = 488LL;
    goto LABEL_20;
  }
  v19 = 0LL;
  v11 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 52);
  v12 = **v11;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  v13 = v12(v11, &GUID_eeff4416_c8aa_4bb6_b4fe_ae3893eef181, &v19);
  v14 = v13;
  if ( v13 < 0 )
  {
    v17 = 491LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_8;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, struct _IMAGELIST *))(*(_QWORD *)v19 + 48LL))(v19, v4);
  v14 = v13;
  if ( v13 < 0 )
  {
    v17 = 494LL;
    goto LABEL_23;
  }
  v4 = 0LL;
  v20 = 0LL;
  v14 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
LABEL_9:
  if ( ImageW )
    DestroyIcon(ImageW);
  if ( Library )
    FreeLibrary(Library);
LABEL_13:
  if ( v4 )
    ImageList_Destroy(v4);
  return v14;
}
