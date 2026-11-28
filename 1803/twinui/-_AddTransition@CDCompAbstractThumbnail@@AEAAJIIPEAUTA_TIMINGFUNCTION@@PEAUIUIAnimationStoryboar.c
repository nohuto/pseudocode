/*
 * XREFs of ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x18004AA70
 * Callers:
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18004C110 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18004D560 (-SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1800951D8 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@@Z @ 0x180179850 (-_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANS.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180179F74 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AnimationsEnabled@CSwitchThumbnailDeviceManager@@UEAA_NXZ @ 0x1800428F0 (-AnimationsEnabled@CSwitchThumbnailDeviceManager@@UEAA_NXZ.c)
 *     ?_AddInstantaneousAndConstantTransition@CDCompAbstractThumbnail@@AEAAJIQEANIPEAUIUIAnimationVariable2@@PEAUIUIAnimationStoryboard2@@PEAU__MIDL___MIDL_itf_UIAnimation_0000_0002_0003@@@Z @ 0x18004A93C (-_AddInstantaneousAndConstantTransition@CDCompAbstractThumbnail@@AEAAJIQEANIPEAUIUIAnimationVari.c)
 *     ?ShouldSlowAnimations@CSwitchThumbnailDeviceManager@@UEAA_NXZ @ 0x18004E500 (-ShouldSlowAnimations@CSwitchThumbnailDeviceManager@@UEAA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ @ 0x180050DC8 (-InternalRelease@-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800959C8 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 */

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
  CSwitchThumbnailDeviceManager *v10; // rcx
  double v12; // xmm8_8
  __int64 v13; // rax
  __int64 (*v14)(void); // rax
  char v15; // al
  CSwitchThumbnailDeviceManager *v16; // rcx
  __int64 v17; // rdx
  __int64 (*v18)(void); // rax
  char ShouldSlowAnimations; // al
  __int64 result; // rax
  bool v21; // bl
  __int64 v22; // rcx
  signed __int64 v23; // r8
  double *v24; // rdx
  __int64 v25; // rcx
  signed __int64 v26; // r9
  double *v27; // r8
  int v28; // ebx
  __int64 v29; // rbx
  __int64 v30; // rdx
  char v31; // [rsp+50h] [rbp-81h]
  __int64 v32; // [rsp+58h] [rbp-79h] BYREF
  float *v33; // [rsp+60h] [rbp-71h] BYREF
  struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *v34; // [rsp+68h] [rbp-69h] BYREF
  double v35[4]; // [rsp+70h] [rbp-61h] BYREF

  v10 = (CSwitchThumbnailDeviceManager *)*((_QWORD *)this + 57);
  v12 = DOUBLE_1_0;
  v13 = *(_QWORD *)v10;
  LODWORD(v32) = a2;
  v33 = (float *)a4;
  v31 = 0;
  v14 = *(__int64 (**)(void))(v13 + 128);
  if ( (char *)v14 == (char *)CSwitchThumbnailDeviceManager::AnimationsEnabled )
    v15 = CSwitchThumbnailDeviceManager::AnimationsEnabled(v10);
  else
    v15 = v14();
  v16 = (CSwitchThumbnailDeviceManager *)*((_QWORD *)this + 57);
  v17 = *(_QWORD *)v16;
  if ( v15 )
  {
    v18 = *(__int64 (**)(void))(v17 + 136);
    if ( (char *)v18 == (char *)CSwitchThumbnailDeviceManager::ShouldSlowAnimations )
      ShouldSlowAnimations = CSwitchThumbnailDeviceManager::ShouldSlowAnimations(v16);
    else
      ShouldSlowAnimations = v18();
    if ( ShouldSlowAnimations )
      v12 = DOUBLE_10_0;
  }
  else if ( (*(unsigned int (**)(void))(v17 + 152))() )
  {
    v31 = 1;
  }
  else
  {
    LODWORD(v32) = 0;
    a3 = 0;
  }
  result = ((__int64 (__fastcall *)(struct IUIAnimationVariable2 *, double *, _QWORD))a6->lpVtbl->GetVectorValue)(
             a6,
             v35,
             a8);
  v21 = a9;
  if ( (int)result >= 0 )
  {
    if ( a9 )
      goto LABEL_32;
    v22 = 0LL;
    if ( a8 >= 2 )
    {
      v23 = (char *)a7 - (char *)v35;
      v24 = v35;
      while ( !v21 && COERCE_DOUBLE(COERCE_UNSIGNED_INT64(*(double *)((char *)v24 + v23) - *v24) & _xmm) <= 0.0001 )
      {
        v21 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64(*(double *)((char *)v24 + v23 + 8) - v24[1]) & _xmm) > 0.0001;
        v24 += 2;
        v22 = (unsigned int)(v22 + 2);
        if ( (unsigned int)v22 >= a8 - 1 )
          goto LABEL_15;
      }
      goto LABEL_32;
    }
LABEL_15:
    if ( (unsigned int)v22 >= a8 )
    {
      if ( v21 )
        goto LABEL_32;
    }
    else if ( v21 || COERCE_DOUBLE(COERCE_UNSIGNED_INT64(a7[v22] - v35[v22]) & _xmm) > 0.0001 )
    {
      goto LABEL_32;
    }
    result = ((__int64 (__fastcall *)(struct IUIAnimationVariable2 *, double *, _QWORD))a6->lpVtbl->GetFinalVectorValue)(
               a6,
               v35,
               a8);
    if ( (int)result < 0 )
      return result;
    v25 = 0LL;
    if ( a8 >= 2 )
    {
      v26 = (char *)a7 - (char *)v35;
      v27 = v35;
      while ( !v21 && COERCE_DOUBLE(COERCE_UNSIGNED_INT64(*(double *)((char *)v27 + v26) - *v27) & _xmm) <= 0.0001 )
      {
        v21 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64(*(double *)((char *)v27 + v26 + 8) - v27[1]) & _xmm) > 0.0001;
        v27 += 2;
        v25 = (unsigned int)(v25 + 2);
        if ( (unsigned int)v25 >= a8 - 1 )
          goto LABEL_24;
      }
      goto LABEL_32;
    }
LABEL_24:
    if ( (unsigned int)v25 < a8 )
    {
      if ( !v21 && COERCE_DOUBLE(COERCE_UNSIGNED_INT64(a7[v25] - v35[v25]) & _xmm) <= 0.0001 )
        return (unsigned int)result;
    }
    else if ( !v21 )
    {
      return (unsigned int)result;
    }
LABEL_32:
    result = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, struct IUIAnimationStoryboard2Vtbl *, struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 **))a5->lpVtbl->AddKeyframeAtOffset)(
               a5,
               -1LL,
               a5->lpVtbl,
               &v34);
    if ( (int)result >= 0 )
    {
      if ( a3 && v33 && *(_DWORD *)v33 == 1 )
      {
        if ( v31 )
        {
          v28 = CDCompAbstractThumbnail::_AddInstantaneousAndConstantTransition(
                  this,
                  (unsigned int)(int)((double)a3 * v12 * 0.001),
                  a7,
                  a8,
                  a6,
                  a5,
                  v34);
        }
        else
        {
          v29 = *((_QWORD *)this + 61);
          v32 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
          v28 = (*(__int64 (__fastcall **)(__int64, __int64, double *const, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v29 + 168LL))(
                  v29,
                  v30,
                  a7,
                  a8,
                  v33[1],
                  v33[2],
                  v33[3],
                  v33[4],
                  &v32);
          if ( v28 >= 0 )
            v28 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, struct IUIAnimationVariable2 *, __int64, struct __MIDL___MIDL_itf_UIAnimation_0000_0002_0003 *))a5->lpVtbl->AddTransitionAtKeyframe)(
                    a5,
                    a6,
                    v32,
                    v34);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
        }
        if ( v28 >= 0 )
        {
          v32 = 0LL;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v32);
          v28 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64 *, _QWORD))a5->lpVtbl->GetTag)(
                  a5,
                  &v32,
                  0LL);
          if ( v28 >= 0 )
          {
            v33 = 0LL;
            v28 = Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v32, &v33);
            if ( v28 >= 0 )
              (*(void (__fastcall **)(float *))(*(_QWORD *)v33 + 48LL))(v33);
            Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease(&v33);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v32);
        }
        return (unsigned int)v28;
      }
      else
      {
        return CDCompAbstractThumbnail::_AddInstantaneousAndConstantTransition(this, 0LL, a7, a8, a6, a5, v34);
      }
    }
  }
  return result;
}
