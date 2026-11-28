/*
 * XREFs of ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x1801D52B0
 * Callers:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1801D56C0 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@@Z @ 0x1801D5774 (-_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANS.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801D6980 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801CB1C4 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?_AddInstantaneousAndConstantTransition@CDCompAbstractThumbnail@@AEAAJIQEANIPEAUIUIAnimationVariable2@@PEAUIUIAnimationStoryboard2@@PEAU__MIDL___MIDL_itf_UIAnimation_0000_0002_0003@@@Z @ 0x1801D512C (-_AddInstantaneousAndConstantTransition@CDCompAbstractThumbnail@@AEAAJIQEANIPEAUIUIAnimationVari.c)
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
  __int64 v20; // rbx
  __int64 v21; // rdx
  char v23; // [rsp+58h] [rbp-81h]
  __int64 v24; // [rsp+60h] [rbp-79h] BYREF
  __int64 v25; // [rsp+68h] [rbp-71h] BYREF
  struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *v26; // [rsp+70h] [rbp-69h] BYREF
  CDCompAbstractThumbnail *v27; // [rsp+78h] [rbp-61h]
  __int64 v28; // [rsp+80h] [rbp-59h]
  _BYTE v29[32]; // [rsp+88h] [rbp-51h] BYREF

  v28 = -2LL;
  LODWORD(v24) = a3;
  LODWORD(v25) = a2;
  v27 = this;
  v11 = DOUBLE_1_0;
  v23 = 0;
  v12 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 57) + 144LL))(*((_QWORD *)this + 57));
  v13 = **((_QWORD **)this + 57);
  if ( v12 )
  {
    if ( (*(unsigned __int8 (**)(void))(v13 + 152))() )
      v11 = DOUBLE_10_0;
  }
  else if ( (*(unsigned int (**)(void))(v13 + 168))() )
  {
    v23 = 1;
  }
  else
  {
    LODWORD(v25) = 0;
    LODWORD(v24) = 0;
  }
  v14 = ((__int64 (__fastcall *)(struct IUIAnimationVariable2 *, _BYTE *, _QWORD))a6->lpVtbl->GetVectorValue)(
          a6,
          v29,
          a8);
  v15 = a9;
  if ( v14 >= 0 )
  {
    if ( !a9 )
    {
      v16 = 0;
      if ( a8 )
      {
        v17 = (double *)v29;
        while ( !v15 )
        {
          v15 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64(*(double *)((char *)v17 + (char *)a7 - v29) - *v17) & _xmm) > 0.0001;
          ++v16;
          ++v17;
          if ( v16 >= a8 )
            goto LABEL_13;
        }
      }
      else
      {
LABEL_13:
        if ( !v15 )
        {
          v14 = ((__int64 (__fastcall *)(struct IUIAnimationVariable2 *, _BYTE *, _QWORD))a6->lpVtbl->GetFinalVectorValue)(
                  a6,
                  v29,
                  a8);
          if ( v14 < 0 )
            return (unsigned int)v14;
          v18 = 0;
          if ( !a8 )
            return (unsigned int)v14;
          v19 = (double *)v29;
          while ( !v15 )
          {
            v15 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64(*(double *)((char *)v19 + (char *)a7 - v29) - *v19) & _xmm) > 0.0001;
            ++v18;
            ++v19;
            if ( v18 >= a8 )
            {
              if ( !v15 )
                return (unsigned int)v14;
              break;
            }
          }
        }
      }
    }
    v14 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, struct IUIAnimationStoryboard2Vtbl *, struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 **))a5->lpVtbl->AddKeyframeAtOffset)(
            a5,
            -1LL,
            a5->lpVtbl,
            &v26);
    if ( v14 >= 0 )
    {
      if ( (_DWORD)v24 && a4 && *(_DWORD *)a4 == 1 )
      {
        if ( v23 )
        {
          v14 = CDCompAbstractThumbnail::_AddInstantaneousAndConstantTransition(
                  v27,
                  (unsigned int)(int)((double)(int)v24 * v11 * 0.001),
                  a7,
                  a8,
                  a6,
                  a5,
                  v26);
        }
        else
        {
          v24 = 0LL;
          v20 = *((_QWORD *)v27 + 61);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
          v14 = (*(__int64 (__fastcall **)(__int64, __int64, double *const, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v20 + 168LL))(
                  v20,
                  v21,
                  a7,
                  a8,
                  *((float *)a4 + 1),
                  *((float *)a4 + 2),
                  *((float *)a4 + 3),
                  *((float *)a4 + 4),
                  &v24);
          if ( v14 >= 0 )
            v14 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, struct IUIAnimationVariable2 *, __int64, struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *))a5->lpVtbl->AddTransitionAtKeyframe)(
                    a5,
                    a6,
                    v24,
                    v26);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        }
        if ( v14 >= 0 )
        {
          v24 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
          v14 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64 *, _QWORD))a5->lpVtbl->GetTag)(
                  a5,
                  &v24,
                  0LL);
          if ( v14 >= 0 )
          {
            v25 = 0LL;
            v14 = Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v24, &v25);
            if ( v14 >= 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 48LL))(v25);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        }
      }
      else
      {
        return (unsigned int)CDCompAbstractThumbnail::_AddInstantaneousAndConstantTransition(
                               v27,
                               0LL,
                               a7,
                               a8,
                               a6,
                               a5,
                               v26);
      }
    }
  }
  return (unsigned int)v14;
}
