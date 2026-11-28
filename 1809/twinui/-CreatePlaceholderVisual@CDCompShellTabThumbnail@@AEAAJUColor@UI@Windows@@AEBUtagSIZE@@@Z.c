/*
 * XREFs of ?CreatePlaceholderVisual@CDCompShellTabThumbnail@@AEAAJUColor@UI@Windows@@AEBUtagSIZE@@@Z @ 0x1801CF6A8
 * Callers:
 *     ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801D29FC (-RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$SetScaleTransform@UIDCompositionDesktopDevice@@UIDCompositionVisual2@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual2@@MM@Z @ 0x1801CC368 (--$SetScaleTransform@UIDCompositionDesktopDevice@@UIDCompositionVisual2@@@DCompUtil@@YAJPEAUIDCo.c)
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x1801D5BE0 (-_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompShellTabThumbnail::CreatePlaceholderVisual(__int64 *a1, unsigned int a2)
{
  unsigned int v3; // ebx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IDCompositionVisual2 *v10; // [rsp+68h] [rbp+20h] BYREF

  v3 = BYTE1(a2) | (HIBYTE(a2) << 16) | (BYTE2(a2) << 8);
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v4 = CDCompAbstractThumbnail::_CreateColorVisual((CDCompAbstractThumbnail *)a1, v3, 0xFFu, &v10);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = DCompUtil::SetScaleTransform<IDCompositionDesktopDevice,IDCompositionVisual2>(a1[59], (__int64)v10);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v7 = a1[59];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 18);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, a1 + 18);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, struct IDCompositionVisual2 *, _QWORD, _QWORD))(*(_QWORD *)a1[18]
                                                                                               + 128LL))(
               a1[18],
               v10,
               0LL,
               0LL);
        v5 = v4;
        if ( v4 >= 0 )
        {
          v5 = 0;
          goto LABEL_11;
        }
        v6 = 2414LL;
      }
      else
      {
        v6 = 2413LL;
      }
    }
    else
    {
      v6 = 2412LL;
    }
  }
  else
  {
    v6 = 2411LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v4);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return v5;
}
