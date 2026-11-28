/*
 * XREFs of ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x18009AD78
 * Callers:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x18009841C (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18009A340 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@@Z @ 0x1801EDA5C (-_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANS.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801EE6B4 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_AddInstantaneousAndConstantTransition@CDCompAbstractThumbnail@@AEAAJIQEANIPEAUIUIAnimationVariable2@@PEAUIUIAnimationStoryboard2@@PEAU__MIDL___MIDL_itf_UIAnimation_0000_0002_0003@@@Z @ 0x18009C4FC (-_AddInstantaneousAndConstantTransition@CDCompAbstractThumbnail@@AEAAJIQEANIPEAUIUIAnimationVari.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x18009DFC0 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDCompAbstractThumbnail::_AddTransition(
        CDCompAbstractThumbnail *this,
        int a2,
        int a3,
        struct TA_TIMINGFUNCTION *a4,
        struct IUIAnimationStoryboard2 *a5,
        struct IUIAnimationVariable2 *a6,
        double *const a7,
        unsigned int a8,
        bool a9)
{
  double v10; // xmm8_8
  bool v11; // zf
  __int64 v12; // rax
  int v13; // ebx
  bool v14; // di
  unsigned int v15; // edx
  double *v16; // rax
  unsigned int v17; // r8d
  double *v18; // rcx
  _QWORD *v20; // rbx
  char v21; // [rsp+58h] [rbp-71h]
  __int64 v22; // [rsp+60h] [rbp-69h] BYREF
  __int64 v23; // [rsp+68h] [rbp-61h] BYREF
  struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *v24; // [rsp+70h] [rbp-59h] BYREF
  struct TA_TIMINGFUNCTION *v25; // [rsp+78h] [rbp-51h]
  __int64 v26; // [rsp+80h] [rbp-49h]
  _BYTE v27[32]; // [rsp+88h] [rbp-41h] BYREF

  v26 = -2LL;
  v25 = a4;
  LODWORD(v22) = a3;
  LODWORD(v23) = a2;
  v10 = DOUBLE_1_0;
  v21 = 0;
  v11 = (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 57) + 144LL))(*((_QWORD *)this + 57)) == 0;
  v12 = **((_QWORD **)this + 57);
  if ( v11 )
  {
    if ( (*(unsigned int (**)(void))(v12 + 168))() )
    {
      v21 = 1;
    }
    else
    {
      LODWORD(v23) = 0;
      LODWORD(v22) = 0;
    }
  }
  else if ( (*(unsigned __int8 (**)(void))(v12 + 152))() )
  {
    v10 = DOUBLE_10_0;
  }
  v13 = ((__int64 (__fastcall *)(struct IUIAnimationVariable2 *, _BYTE *, _QWORD))a6->lpVtbl->GetVectorValue)(
          a6,
          v27,
          a8);
  v14 = a9;
  if ( v13 >= 0 )
  {
    if ( !a9 )
    {
      v15 = 0;
      if ( a8 )
      {
        v16 = (double *)v27;
        while ( !v14 )
        {
          v14 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64(*(double *)((char *)v16 + (char *)a7 - v27) - *v16) & _xmm) > 0.0001;
          ++v15;
          ++v16;
          if ( v15 >= a8 )
            goto LABEL_10;
        }
      }
      else
      {
LABEL_10:
        if ( !v14 )
        {
          v13 = ((__int64 (__fastcall *)(struct IUIAnimationVariable2 *, _BYTE *, _QWORD))a6->lpVtbl->GetFinalVectorValue)(
                  a6,
                  v27,
                  a8);
          if ( v13 < 0 )
            return (unsigned int)v13;
          v17 = 0;
          if ( !a8 )
            return (unsigned int)v13;
          v18 = (double *)v27;
          while ( !v14 )
          {
            v14 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64(*(double *)((char *)v18 + (char *)a7 - v27) - *v18) & _xmm) > 0.0001;
            ++v17;
            ++v18;
            if ( v17 >= a8 )
            {
              if ( v14 )
                break;
              return (unsigned int)v13;
            }
          }
        }
      }
    }
    v13 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, struct IUIAnimationStoryboard2Vtbl *, struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 **))a5->lpVtbl->AddKeyframeAtOffset)(
            a5,
            -1LL,
            a5->lpVtbl,
            &v24);
    if ( v13 >= 0 )
    {
      if ( (_DWORD)v22 && v25 && *(_DWORD *)v25 == 1 )
      {
        if ( v21 )
        {
          v13 = CDCompAbstractThumbnail::_AddInstantaneousAndConstantTransition(
                  this,
                  (int)((double)(int)v22 * v10 * 0.001),
                  a7,
                  a8,
                  a6,
                  a5,
                  v24);
        }
        else
        {
          v22 = 0LL;
          v20 = (_QWORD *)*((_QWORD *)this + 61);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          v13 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, double *const, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int64 *))(*v20 + 168LL))(
                  v20,
                  *v20,
                  a7,
                  a8,
                  *((float *)v25 + 1),
                  *((float *)v25 + 2),
                  *((float *)v25 + 3),
                  *((float *)v25 + 4),
                  &v22);
          if ( v13 >= 0 )
            v13 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, struct IUIAnimationVariable2 *, __int64, struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *))a5->lpVtbl->AddTransitionAtKeyframe)(
                    a5,
                    a6,
                    v22,
                    v24);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        }
        if ( v13 >= 0 )
        {
          v22 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          v13 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64 *, _QWORD))a5->lpVtbl->GetTag)(
                  a5,
                  &v22,
                  0LL);
          if ( v13 >= 0 )
          {
            v23 = 0LL;
            v13 = Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v22, &v23);
            if ( v13 >= 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 48LL))(v23);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        }
      }
      else
      {
        return (unsigned int)CDCompAbstractThumbnail::_AddInstantaneousAndConstantTransition(
                               this,
                               0,
                               a7,
                               a8,
                               a6,
                               a5,
                               v24);
      }
    }
  }
  return (unsigned int)v13;
}
