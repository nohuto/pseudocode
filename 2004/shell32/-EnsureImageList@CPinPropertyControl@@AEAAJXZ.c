/*
 * XREFs of ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x1803C0C20
 * Callers:
 *     ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1803C0EF0 (-v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_IMAGELIST@@@Z @ 0x1800180E4 (-reset@-$unique_storage@U-$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1-ImageList_Destroy@@YAH.c)
 *     ImageList_Destroy @ 0x18001AAE0 (ImageList_Destroy.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ImageList_Create @ 0x1800CA7CC (ImageList_Create.c)
 *     ImageList_ReplaceIcon @ 0x1800CAA58 (ImageList_ReplaceIcon.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800CBB3C (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801BA4B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z @ 0x1802108AC (-ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPinPropertyControl::EnsureImageList(CPinPropertyControl *this)
{
  struct _IMAGELIST **v2; // r14
  int v3; // edi
  struct _IMAGELIST *v4; // rax
  unsigned int LastError; // ebp
  struct _IMAGELIST *v7; // rbx
  HMODULE Library; // rax
  const char *v9; // r9
  HMODULE v10; // rsi
  HICON ImageW; // rdi
  __int64 v12; // rdx
  __int64 v13; // r9
  int Mirrored; // eax
  int cy[2]; // [rsp+30h] [rbp-38h] BYREF
  HMODULE v16; // [rsp+38h] [rbp-30h]
  HICON v17; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (struct _IMAGELIST **)((char *)this + 336);
  if ( !*((_QWORD *)this + 42) )
  {
    SHLogicalToPhysicalDPIMetric(*((HWND *)this + 13), 0x31u, cy);
    v3 = cy[0];
    v4 = ImageList_Create(cy[0], cy[0], 0x21u, 1, 1);
    wil::details::unique_storage<wil::details::resource_policy<_IMAGELIST *,int (*)(_IMAGELIST *),&int ImageList_Destroy(_IMAGELIST *),wistd::integral_constant<unsigned __int64,0>,_IMAGELIST *,_IMAGELIST *,0,std::nullptr_t>>::reset(
      v2,
      v4);
    if ( !*v2 )
    {
      LastError = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x89,
        (__int64)"shell\\shell32\\pincontrol.cpp",
        (const char *)0x8007000ELL);
      return LastError;
    }
    v7 = ImageList_Create(v3, v3, 0x2021u, 1, 1);
    *(_QWORD *)cy = v7;
    if ( !v7 )
    {
      LastError = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8C,
        (__int64)"shell\\shell32\\pincontrol.cpp",
        (const char *)0x8007000ELL);
LABEL_20:
      if ( v7 )
        ImageList_Destroy(v7);
      return LastError;
    }
    Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
    v10 = Library;
    v16 = Library;
    if ( !Library )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x8F,
                    (__int64)"shell\\shell32\\pincontrol.cpp",
                    v9);
LABEL_18:
      if ( v10 )
        FreeLibrary(v10);
      goto LABEL_20;
    }
    ImageW = (HICON)LoadImageW(Library, (LPCWSTR)0x13EC, 1u, v3, v3, 0);
    v17 = ImageW;
    if ( ImageList_ReplaceIcon(*v2, -1, ImageW) == -1 )
    {
      v12 = 148LL;
LABEL_13:
      LastError = -2147024882;
      v13 = 2147942414LL;
      goto LABEL_16;
    }
    if ( ImageList_ReplaceIcon(v7, -1, ImageW) == -1 )
    {
      v12 = 150LL;
      goto LABEL_13;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 43);
    Mirrored = ImageList_GetMirrored(v7, (struct IImageList **)this + 43);
    LastError = Mirrored;
    if ( Mirrored < 0 )
    {
      v13 = (unsigned int)Mirrored;
      v12 = 152LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shell32\\pincontrol.cpp",
        (const char *)v13);
      if ( ImageW )
        DestroyIcon(ImageW);
      goto LABEL_18;
    }
    if ( ImageW )
      DestroyIcon(ImageW);
    FreeLibrary(v10);
    ImageList_Destroy(v7);
  }
  return 0LL;
}
