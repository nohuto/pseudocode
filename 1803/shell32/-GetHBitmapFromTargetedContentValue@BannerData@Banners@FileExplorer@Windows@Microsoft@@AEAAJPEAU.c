/*
 * XREFs of ?GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAUITargetedContentValue@TargetedContent@Services@4@PEAPEAUHBITMAP__@@@Z @ 0x1804D455C
 * Callers:
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z @ 0x1804D53DC (-InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1803EDE2C (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ??$As@UIRandomAccessStream@Streams@Storage@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIRandomAccessStream@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804D2878 (--$As@UIRandomAccessStream@Streams@Storage@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEB.c)
 *     ??$As@UIWICBitmapSource@@@?$ComPtr@UIWICBitmapFrameDecode@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804D28B4 (--$As@UIWICBitmapSource@@@-$ComPtr@UIWICBitmapFrameDecode@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ??$BlockOnCompletionAndGetResults@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@U1234@@@YAJPEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1804D2BA4 (--$BlockOnCompletionAndGetResults@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        struct Windows::Services::TargetedContent::ITargetedContentValue *a2,
        HBITMAP *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rbx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  HRESULT v13; // eax
  LPVOID v14; // rbx
  int v15; // eax
  __int64 v16; // rbx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v21; // [rsp+30h] [rbp-9h] BYREF
  int v22[2]; // [rsp+38h] [rbp-1h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp+7h] BYREF
  __int64 v24; // [rsp+48h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+50h] [rbp+17h] BYREF
  __int64 v26; // [rsp+58h] [rbp+1Fh] BYREF
  __int64 (__fastcall ***v27)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp+27h] BYREF
  struct IWICBitmapSource *v28; // [rsp+68h] [rbp+2Fh] BYREF
  __int64 v29; // [rsp+70h] [rbp+37h] BYREF
  __int64 v30; // [rsp+78h] [rbp+3Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  *a3 = 0LL;
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
  v5 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)a2 + 104LL))(
         a2,
         &v27);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
    v7 = (**v27)(v27, &GUID_33ee3134_1dd6_4e3a_8067_d1c162e8642b, &v26);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B3,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v7);
LABEL_33:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
      goto LABEL_34;
    }
    v25 = 0LL;
    v8 = v26;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, &v25);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B6,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v9);
LABEL_32:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
      goto LABEL_33;
    }
    v30 = 0LL;
    v10 = BlockOnCompletionAndGetResults<Windows::Storage::Streams::IRandomAccessStreamWithContentType *,Windows::Storage::Streams::IRandomAccessStreamWithContentType>(
            v25,
            &v30);
    v6 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B8,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v10);
LABEL_31:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
      goto LABEL_32;
    }
    v29 = 0LL;
    v11 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Storage::Streams::IRandomAccessStream>(&v30, &v29);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2BB,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v11);
LABEL_30:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
      goto LABEL_31;
    }
    v24 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v24);
    v12 = CreateStreamOverRandomAccessStream(v29, &GUID_0000000c_0000_0000_c000_000000000046, &v24);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2BE,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v12);
LABEL_29:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v24);
      goto LABEL_30;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v13 = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv);
    v6 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C1,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v13);
LABEL_28:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      goto LABEL_29;
    }
    *(_QWORD *)v22 = 0LL;
    v14 = ppv;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v22);
    v15 = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, _QWORD, int *))(*(_QWORD *)v14 + 32LL))(
            v14,
            v24,
            &GUID_VendorMicrosoftBuiltIn,
            0LL,
            v22);
    v6 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C4,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v15);
LABEL_27:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v22);
      goto LABEL_28;
    }
    v21 = 0LL;
    v16 = *(_QWORD *)v22;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 104LL))(v16, 0LL, &v21);
    v6 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C7,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v17);
LABEL_26:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
      goto LABEL_27;
    }
    v28 = 0LL;
    v18 = Microsoft::WRL::ComPtr<IWICBitmapFrameDecode>::As<IWICBitmapSource>(&v21, (__int64 *)&v28);
    v6 = v18;
    if ( v18 >= 0 )
    {
      v18 = ConvertWICBitmapToHBITMAP(0LL, v28, a3);
      v6 = v18;
      if ( v18 >= 0 )
      {
        v6 = 0;
        goto LABEL_25;
      }
      v19 = 716LL;
    }
    else
    {
      v19 = 714LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v18);
LABEL_25:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2B0,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v5);
LABEL_34:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
  return v6;
}
