/*
 * XREFs of ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1800A7308
 * Callers:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1800A49C4 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A68E0 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@@Z @ 0x1801CFE7C (-_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANS.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801D0AD0 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_AddInstantaneousAndConstantTransition@CDCompAbstractThumbnail@@AEAAJIQEANIPEAUIUIAnimationVariable2@@PEAUIUIAnimationStoryboard2@@PEAU__MIDL___MIDL_itf_UIAnimation_0000_0002_0003@@@Z @ 0x1800A8AA0 (-_AddInstantaneousAndConstantTransition@CDCompAbstractThumbnail@@AEAAJIQEANIPEAUIUIAnimationVari.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800AA574 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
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
  double v11; // xmm8_8
  char v12; // al
  __int64 v13; // rdx
  int v14; // ebx
  bool v15; // di
  unsigned int v16; // edx
  double *v17; // rax
  unsigned int v18; // r8d
  double *v19; // rcx
  bool v20; // al
  __int64 v22; // rbx
  __int64 v23; // rdx
  char v24; // [rsp+58h] [rbp-81h]
  __int64 v25; // [rsp+60h] [rbp-79h] BYREF
  __int64 v26; // [rsp+68h] [rbp-71h] BYREF
  struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *v27; // [rsp+70h] [rbp-69h] BYREF
  CDCompAbstractThumbnail *v28; // [rsp+78h] [rbp-61h]
  __int64 v29; // [rsp+80h] [rbp-59h]
  _BYTE v30[32]; // [rsp+88h] [rbp-51h] BYREF

  v29 = -2LL;
  LODWORD(v25) = a3;
  LODWORD(v26) = a2;
  v28 = this;
  v11 = DOUBLE_1_0;
  v24 = 0;
  v12 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 57) + 144LL))(*((_QWORD *)this + 57));
  v13 = **((_QWORD **)this + 57);
  if ( v12 )
  {
    if ( (*(unsigned __int8 (**)(void))(v13 + 152))() )
      v11 = DOUBLE_10_0;
  }
  else if ( (*(unsigned int (**)(void))(v13 + 168))() )
  {
    v24 = 1;
  }
  else
  {
    LODWORD(v26) = 0;
    LODWORD(v25) = 0;
  }
  v14 = ((__int64 (__fastcall *)(struct IUIAnimationVariable2 *, _BYTE *, _QWORD))a6->lpVtbl->GetVectorValue)(
          a6,
          v30,
          a8);
  v15 = a9;
  if ( v14 >= 0 )
  {
    if ( !a9 )
    {
      v16 = 0;
      if ( a8 )
      {
        v17 = (double *)v30;
        while ( !v15 )
        {
          v15 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64(*(double *)((char *)v17 + (char *)a7 - v30) - *v17) & _xmm) > 0.0001;
          ++v16;
          ++v17;
          if ( v16 >= a8 )
            goto LABEL_10;
        }
      }
      else
      {
LABEL_10:
        if ( !v15 )
        {
          v14 = ((__int64 (__fastcall *)(struct IUIAnimationVariable2 *, _BYTE *, _QWORD))a6->lpVtbl->GetFinalVectorValue)(
                  a6,
                  v30,
                  a8);
          if ( v14 < 0 )
            return (unsigned int)v14;
          v18 = 0;
          if ( !a8 )
            return (unsigned int)v14;
          v19 = (double *)v30;
          while ( !v15 )
          {
            v20 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64(*(double *)((char *)v19 + (char *)a7 - v30) - *v19) & _xmm) > 0.0001;
            v15 = v20;
            ++v18;
            ++v19;
            if ( v18 >= a8 )
            {
              if ( v20 )
                break;
              return (unsigned int)v14;
            }
          }
        }
      }
    }
    v14 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, struct IUIAnimationStoryboard2Vtbl *, struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 **))a5->lpVtbl->AddKeyframeAtOffset)(
            a5,
            -1LL,
            a5->lpVtbl,
            &v27);
    if ( v14 >= 0 )
    {
      if ( (_DWORD)v25 && a4 && *(_DWORD *)a4 == 1 )
      {
        if ( v24 )
        {
          v14 = CDCompAbstractThumbnail::_AddInstantaneousAndConstantTransition(
                  v28,
                  (int)((double)(int)v25 * v11 * 0.001),
                  a7,
                  a8,
                  a6,
                  a5,
                  v27);
        }
        else
        {
          v25 = 0LL;
          v22 = *((_QWORD *)v28 + 61);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
          v14 = (*(__int64 (__fastcall **)(__int64, __int64, double *const, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v22 + 168LL))(
                  v22,
                  v23,
                  a7,
                  a8,
                  *((float *)a4 + 1),
                  *((float *)a4 + 2),
                  *((float *)a4 + 3),
                  *((float *)a4 + 4),
                  &v25);
          if ( v14 >= 0 )
            v14 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, struct IUIAnimationVariable2 *, __int64, struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *))a5->lpVtbl->AddTransitionAtKeyframe)(
                    a5,
                    a6,
                    v25,
                    v27);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        }
        if ( v14 >= 0 )
        {
          v25 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
          v14 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64 *, _QWORD))a5->lpVtbl->GetTag)(
                  a5,
                  &v25,
                  0LL);
          if ( v14 >= 0 )
          {
            v26 = 0LL;
            v14 = Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v25, &v26);
            if ( v14 >= 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 48LL))(v26);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        }
      }
      else
      {
        return (unsigned int)CDCompAbstractThumbnail::_AddInstantaneousAndConstantTransition(
                               v28,
                               0,
                               a7,
                               a8,
                               a6,
                               a5,
                               v27);
      }
    }
  }
  return (unsigned int)v14;
}
