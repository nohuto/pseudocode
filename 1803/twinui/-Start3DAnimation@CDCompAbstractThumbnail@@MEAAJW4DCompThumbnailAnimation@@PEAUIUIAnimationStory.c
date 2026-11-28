/*
 * XREFs of ?Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180179580
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x180050BEC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x180050D38 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180179F74 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 *     ?_MakeProjectionMatrix@CDCompAbstractThumbnail@@AEAA?AU_D3DMATRIX@@I@Z @ 0x18017A2E4 (-_MakeProjectionMatrix@CDCompAbstractThumbnail@@AEAA-AU_D3DMATRIX@@I@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::Start3DAnimation(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // rdx
  int OneShotAnimatedRotationTransform; // ebx
  __int64 v8; // rbx
  CDCompAbstractThumbnail *v9; // rcx
  double v10; // xmm0_8
  struct _D3DMATRIX *ProjectionMatrix; // rax
  __int64 v12; // r11
  __int64 v13; // r10
  __int64 v14; // rbx
  __int64 v16; // [rsp+30h] [rbp-59h] BYREF
  __int64 v17; // [rsp+38h] [rbp-51h] BYREF
  __int64 v18; // [rsp+40h] [rbp-49h] BYREF
  _QWORD v19[2]; // [rsp+48h] [rbp-41h] BYREF
  struct _GUID *v20; // [rsp+58h] [rbp-31h] BYREF
  GUID *v21; // [rsp+60h] [rbp-29h] BYREF
  _D3DMATRIX v22; // [rsp+70h] [rbp-19h] BYREF

  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(&v20, (struct CDCompAbstractThumbnail *)(a1 - 24));
  LOBYTE(v6) = 1;
  OneShotAnimatedRotationTransform = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 168LL))(a1, v6);
  if ( OneShotAnimatedRotationTransform >= 0 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    OneShotAnimatedRotationTransform = CDCompAbstractThumbnail::_MakeOneShotAnimatedRotationTransform(
                                         a1 - 24,
                                         a2,
                                         &v18,
                                         a3);
    if ( OneShotAnimatedRotationTransform >= 0 )
    {
      v16 = 0LL;
      v8 = *(_QWORD *)(a1 + 448);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      OneShotAnimatedRotationTransform = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 152LL))(
                                           v8,
                                           &v16);
      if ( OneShotAnimatedRotationTransform >= 0 )
      {
        v10 = a2 == 15 ? DOUBLE_1_5 : DOUBLE_1_100000023841858;
        ProjectionMatrix = CDCompAbstractThumbnail::_MakeProjectionMatrix(
                             v9,
                             &v22,
                             (int)(float)((float)*(int *)(a1 + 24) * (float)v10));
        OneShotAnimatedRotationTransform = (*(__int64 (__fastcall **)(__int64, struct _D3DMATRIX *))(v12 + 24))(
                                             v13,
                                             ProjectionMatrix);
        if ( OneShotAnimatedRotationTransform >= 0 )
        {
          v17 = 0LL;
          v14 = *(_QWORD *)(a1 + 448);
          v19[0] = v18;
          v19[1] = v16;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          OneShotAnimatedRotationTransform = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64, __int64 *))(*(_QWORD *)v14 + 160LL))(
                                               v14,
                                               v19,
                                               2LL,
                                               &v17);
          if ( OneShotAnimatedRotationTransform >= 0 )
            OneShotAnimatedRotationTransform = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 168)
                                                                                          + 40LL))(
                                                 *(_QWORD *)(a1 + 168),
                                                 v17);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&v21);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v20);
  return (unsigned int)OneShotAnimatedRotationTransform;
}
