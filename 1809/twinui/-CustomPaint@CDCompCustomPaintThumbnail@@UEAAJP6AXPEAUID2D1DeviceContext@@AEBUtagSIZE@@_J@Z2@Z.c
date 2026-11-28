/*
 * XREFs of ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z2@Z @ 0x1801CFAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1801CD3B0 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1801CDDE4 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompCustomPaintThumbnail::CustomPaint(
        CDCompCustomPaintThumbnail *this,
        void (__fastcall *a2)(__int64, char *, __int64),
        __int64 a3)
{
  __int64 v6; // rbx
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v10[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v11; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v12[16]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v13; // [rsp+60h] [rbp-20h] BYREF
  float v14; // [rsp+70h] [rbp-10h]
  float v15; // [rsp+74h] [rbp-Ch]

  v10[1] = -2LL;
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v11,
    (CDCompCustomPaintThumbnail *)((char *)this - 24));
  v10[0] = 0LL;
  v9 = 0LL;
  v6 = *((_QWORD *)this + 71);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *, _QWORD *))(*(_QWORD *)v6 + 24LL))(
         v6,
         0LL,
         &GUID_e8f7fe7a_191c_466d_ad95_975678bda998,
         &v9,
         v10);
  if ( v7 >= 0 )
  {
    v13 = _xmm;
    v14 = (float)SLODWORD(v10[0]);
    v15 = (float)SHIDWORD(v10[0]);
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v9 + 240LL))(v9, &v13);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 376LL))(v9, 0LL);
    a2(v9, (char *)this + 576, a3);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 71) + 32LL))(*((_QWORD *)this + 71));
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v7;
}
