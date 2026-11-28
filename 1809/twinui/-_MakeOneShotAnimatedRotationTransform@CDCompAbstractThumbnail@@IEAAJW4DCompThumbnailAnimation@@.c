/*
 * XREFs of ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801D6980
 * Callers:
 *     ?Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801D4C20 (-Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?AxisRotationFromEulerRotation@CDCompAbstractThumbnail@@IEAAXAEBUEulerRotationInfo@1@PEAUAxisRotationInfo@1@@Z @ 0x1801CEC44 (-AxisRotationFromEulerRotation@CDCompAbstractThumbnail@@IEAAXAEBUEulerRotationInfo@1@PEAUAxisRot.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1801D52B0 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 *     ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@1@PEAUIDCompositionRotateTransform3D@@PEAPEAUIUIAnimationVariable2@@@Z @ 0x1801D5938 (-_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801D5D30 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDCompAbstractThumbnail::_MakeOneShotAnimatedRotationTransform(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        __int64 a4)
{
  int Storyboard; // edi
  __int64 v9; // rbx
  CDCompAbstractThumbnail *v10; // rcx
  __int64 v11; // rbx
  CDCompAbstractThumbnail *v12; // rcx
  float v13; // xmm6_4
  float v14; // xmm7_4
  float v15; // xmm8_4
  float v16; // xmm9_4
  struct IUIAnimationStoryboard2 *v17; // rbx
  struct IUIAnimationStoryboard2Vtbl *lpVtbl; // rdi
  __int64 v19; // rdx
  __int64 v21; // [rsp+58h] [rbp-B0h] BYREF
  struct IUIAnimationVariable2 *v22; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+68h] [rbp-A0h]
  struct IUIAnimationStoryboard2 *v24; // [rsp+70h] [rbp-98h] BYREF
  __m128 v25; // [rsp+78h] [rbp-90h] BYREF
  __int64 v26; // [rsp+88h] [rbp-80h] BYREF
  struct TA_TIMINGFUNCTION *v27[3]; // [rsp+90h] [rbp-78h] BYREF
  __m128 v28; // [rsp+A8h] [rbp-60h] BYREF
  double v29; // [rsp+B8h] [rbp-50h]
  double v30; // [rsp+C0h] [rbp-48h]

  v27[1] = (struct TA_TIMINGFUNCTION *)-2LL;
  *a3 = 0LL;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  Storyboard = CDCompAbstractThumbnail::_CreateStoryboard(a1, (__int64 *)&v24, a2, a4);
  if ( Storyboard >= 0 )
  {
    v21 = 0LL;
    v9 = *(_QWORD *)(a1 + 472);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    Storyboard = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 144LL))(v9, &v21);
    if ( Storyboard >= 0 )
    {
      v26 = 0LL;
      v27[0] = 0LL;
      Storyboard = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *, struct TA_TIMINGFUNCTION **))(**(_QWORD **)(a1 + 456) + 72LL))(
                     *(_QWORD *)(a1 + 456),
                     a2,
                     260LL,
                     &v26,
                     v27);
      if ( Storyboard >= 0 )
      {
        v11 = v26;
        v22 = *(struct IUIAnimationVariable2 **)(v26 + 32);
        LODWORD(v23) = *(_DWORD *)(v26 + 40);
        CDCompAbstractThumbnail::AxisRotationFromEulerRotation(
          v10,
          (const struct CDCompAbstractThumbnail::EulerRotationInfo *)&v22,
          &v25);
        v22 = *(struct IUIAnimationVariable2 **)(v11 + 20);
        LODWORD(v23) = *(_DWORD *)(v11 + 28);
        CDCompAbstractThumbnail::AxisRotationFromEulerRotation(
          v12,
          (const struct CDCompAbstractThumbnail::EulerRotationInfo *)&v22,
          &v28);
        if ( v25.m128_f32[3] == 0.0 )
        {
          v13 = v28.m128_f32[0];
          v25.m128_u64[0] = v28.m128_u64[0];
          v14 = v28.m128_f32[1];
          v15 = v28.m128_f32[2];
          v25.m128_u64[1] = v28.m128_u32[2];
          v16 = v28.m128_f32[3];
        }
        else
        {
          v16 = v28.m128_f32[3];
          if ( v28.m128_f32[3] == 0.0 )
          {
            v13 = v25.m128_f32[0];
            v14 = v25.m128_f32[1];
            v15 = v25.m128_f32[2];
            v16 = 0.0;
          }
          else
          {
            v15 = v28.m128_f32[2];
            v14 = v28.m128_f32[1];
            v13 = v28.m128_f32[0];
          }
        }
        Storyboard = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 96LL))(v21);
        if ( Storyboard >= 0 )
        {
          Storyboard = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 112LL))(v21);
          if ( Storyboard >= 0 )
            Storyboard = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 128LL))(v21);
        }
        v22 = 0LL;
        if ( Storyboard >= 0 )
        {
          v28 = v25;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
          Storyboard = CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform(
                         a1,
                         v28.m128_f32,
                         v21,
                         &v22);
          if ( Storyboard >= 0 )
          {
            *(double *)v28.m128_u64 = v13;
            *(double *)&v28.m128_u64[1] = v14;
            v29 = v15;
            v30 = v16;
            v17 = v24;
            Storyboard = CDCompAbstractThumbnail::_AddTransition(
                           (CDCompAbstractThumbnail *)a1,
                           *(_DWORD *)(v26 + 8),
                           *(_DWORD *)(v26 + 12),
                           v27[0],
                           v24,
                           v22,
                           (double *const)v28.m128_u64,
                           4u,
                           0);
            if ( Storyboard >= 0 )
            {
              lpVtbl = v17->lpVtbl;
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 456) + 64LL))(*(_QWORD *)(a1 + 456));
              Storyboard = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, _QWORD))lpVtbl->Schedule)(
                             v17,
                             v19,
                             0LL);
              if ( Storyboard >= 0 )
              {
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v21);
                *a3 = v21;
                Storyboard = 0;
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  return (unsigned int)Storyboard;
}
