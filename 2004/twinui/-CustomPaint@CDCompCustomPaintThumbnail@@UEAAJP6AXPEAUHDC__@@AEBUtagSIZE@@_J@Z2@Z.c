/*
 * XREFs of ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUHDC__@@AEBUtagSIZE@@_J@Z2@Z @ 0x1801CCE60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800402D8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1800A468C (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A4958 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800C603C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x1801CBF3C (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801CC0F8 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ @ 0x1801CCCEC (-CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ.c)
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1801CD5D0 (-InternalClose@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Micro.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDCompCustomPaintThumbnail::CustomPaint(
        CDCompCustomPaintThumbnail *this,
        void (__fastcall *a2)(HDC, char *, __int64),
        __int64 a3)
{
  __int64 v6; // rbx
  signed int Error; // esi
  LONG v8; // ecx
  LONG v9; // eax
  HBITMAP v10; // rax
  HGDIOBJ v11; // rdx
  HDC v12; // rdi
  HGDIOBJ v13; // rbx
  signed int LastError; // eax
  __int64 v16; // [rsp+58h] [rbp-79h] BYREF
  int x[2]; // [rsp+60h] [rbp-71h] BYREF
  HDC hdc; // [rsp+68h] [rbp-69h] BYREF
  void **v19; // [rsp+70h] [rbp-61h] BYREF
  HGDIOBJ h; // [rsp+78h] [rbp-59h]
  _BYTE v21[8]; // [rsp+80h] [rbp-51h] BYREF
  HDC hdcSrc; // [rsp+88h] [rbp-49h]
  __int64 v23; // [rsp+90h] [rbp-41h]
  HDC v24; // [rsp+98h] [rbp-39h]
  HGDIOBJ v25; // [rsp+A0h] [rbp-31h]
  __int64 v26; // [rsp+A8h] [rbp-29h] BYREF
  _BYTE v27[16]; // [rsp+B0h] [rbp-21h] BYREF
  BITMAPINFO pbmi; // [rsp+C0h] [rbp-11h] BYREF

  v23 = -2LL;
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v26,
    (CDCompCustomPaintThumbnail *)((char *)this - 24));
  *(_QWORD *)x = 0LL;
  v16 = 0LL;
  v6 = *((_QWORD *)this + 71);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  Error = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *, int *))(*(_QWORD *)v6 + 24LL))(
            v6,
            0LL,
            &GUID_4ae63092_6327_4c1b_80ae_bfe12ea32b86,
            &v16,
            x);
  if ( Error >= 0 )
  {
    Error = (*(__int64 (__fastcall **)(__int64, _QWORD, HDC *))(*(_QWORD *)v16 + 88LL))(v16, 0LL, &hdc);
    if ( Error < 0 )
    {
LABEL_16:
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 71) + 32LL))(*((_QWORD *)this + 71));
      goto LABEL_17;
    }
    Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v21, hdc);
    Error = Microsoft::WRL::Wrappers::CompatibleDC::CheckValidity((Microsoft::WRL::Wrappers::CompatibleDC *)v21);
    if ( Error < 0 )
    {
LABEL_15:
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 96LL))(v16, 0LL);
      Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v21);
      goto LABEL_16;
    }
    v8 = -*((_DWORD *)this + 145);
    v9 = *((_DWORD *)this + 144);
    memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
    pbmi.bmiHeader.biSize = 40;
    pbmi.bmiHeader.biWidth = v9;
    pbmi.bmiHeader.biHeight = v8;
    *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
    v10 = CreateDIBSection(hdc, &pbmi, 0, 0LL, 0LL, 0);
    v19 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
    h = v10;
    v11 = v10;
    if ( v10 )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_9;
      v11 = h;
    }
    v12 = hdcSrc;
    v24 = hdcSrc;
    v13 = SelectObject(hdcSrc, v11);
    v25 = v13;
    a2(hdcSrc, (char *)this + 576, a3);
    BitBlt(hdc, x[0], x[1], *((_DWORD *)this + 144), *((_DWORD *)this + 145), hdcSrc, 0, 0, 0xCC0020u);
    SelectObject(v12, v13);
LABEL_9:
    v19 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
    if ( h )
    {
      if ( !(unsigned __int8)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose(&v19) )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
        __debugbreak();
      }
      h = 0LL;
    }
    goto LABEL_15;
  }
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  return (unsigned int)Error;
}
